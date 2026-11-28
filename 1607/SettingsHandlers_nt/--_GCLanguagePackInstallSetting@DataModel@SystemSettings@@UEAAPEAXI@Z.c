/*
 * XREFs of ??_GCLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180136C80 (--1CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
