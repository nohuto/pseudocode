/*
 * XREFs of ??_GCLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3D58 (--1CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAvailableProfileSetting *__fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAvailableProfileSetting::~CLanguageAvailableProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
