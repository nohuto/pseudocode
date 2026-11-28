/*
 * XREFs of ??_ECLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F9E18 (--1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::~CLanguageAvailableProfilesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
