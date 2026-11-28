/*
 * XREFs of ??_GCLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013AC00 (--1CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguagePackInstallSetting *__fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguagePackInstallSetting::~CLanguagePackInstallSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
