/*
 * XREFs of ??_ECLanguageAddProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4C10
 * Callers:
 *     ??_ECLanguageAddProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003DB50 (--_ECLanguageAddProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3C90 (--1CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
