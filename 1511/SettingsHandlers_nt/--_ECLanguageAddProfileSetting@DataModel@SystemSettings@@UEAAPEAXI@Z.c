/*
 * XREFs of ??_ECLanguageAddProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FB9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F9AA0 (--1CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAddProfileSetting *__fastcall SystemSettings::DataModel::CLanguageAddProfileSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageAddProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddProfileSetting::~CLanguageAddProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
