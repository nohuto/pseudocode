/*
 * XREFs of ??_G?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D41B4 (--1-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::`scalar deleting destructor'(
        RTL_SRWLOCK *a1,
        char a2)
{
  SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::~CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
