LICENSE = "BSD-3-Clause"
LIC_FILES_CHKSUM = "file://${COREBASE}/meta/files/common-licenses/BSD-3-Clause;md5=550794465ba0ec5312d6919e203a55f9"

inherit allarch

CDT_ARTIFACTORY = "artifacts.codelinaro.org/artifactory/codelinaro-le/Qualcomm_Linux"

S = "${UNPACKDIR}"

QCOM_CDT_SUBDIR ?= "${QCOM_BOOT_FILES_SUBDIR}"

# Programmer of the CDT package to deploy, in a cdt/ subdirectory as it
# usually has the same name as the boot firmware one.
QCOM_CDT_PROGRAMMER ?= ""

INHIBIT_DEFAULT_DEPS = "1"

do_configure[noexec] = "1"
do_compile[noexec] = "1"

inherit deploy

do_deploy() {
    install -d ${DEPLOYDIR}/${QCOM_CDT_SUBDIR}
    find "${UNPACKDIR}" -iname '*cdt*.bin' -exec install -m 0644 {} ${DEPLOYDIR}/${QCOM_CDT_SUBDIR} \;

    if [ -n "${QCOM_CDT_PROGRAMMER}" ]; then
        programmer=$(find "${UNPACKDIR}" -name "${QCOM_CDT_PROGRAMMER}")
        if [ -z "$programmer" ]; then
            bbfatal "${QCOM_CDT_PROGRAMMER} not found in the CDT package"
        fi
        install -D -m 0644 $programmer ${DEPLOYDIR}/${QCOM_CDT_SUBDIR}/cdt/${QCOM_CDT_PROGRAMMER}
    fi
}
addtask deploy before do_build after do_install
