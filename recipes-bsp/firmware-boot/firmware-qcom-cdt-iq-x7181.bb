DESCRIPTION = "CDT (Configuration Data Table) Firmware for Qualcomm IQ-X7181 (Hamoa) platform"

SRC_URI = " \
    https://${CDT_ARTIFACTORY}/X1E80100/cdt/IQ-X.1.4-EVK-CDT.tar.gz;downloadfilename=cdt-iq-x7181-evk_1.4.tar.gz;name=cdt-iq-x7181-evk \
    "
SRC_URI[cdt-iq-x7181-evk.sha256sum] = "ad79fdc1997fd9feaeaadeace2c6e5f46d9fa73912564e89fd765b5bd529c0ea"

QCOM_CDT_SUBDIR = "iq-x7181/spinor"
QCOM_CDT_PROGRAMMER = "xbl_s_devprg_ns.melf"

include firmware-qcom-cdt-common.inc

LICENSE = "BSD-3-Clause AND LicenseRef-LICENSE.qcom-2"
