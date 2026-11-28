/*
 * XREFs of ??_GCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBCE8
 * Callers:
 *     ??_ECLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x1800150B0 (--_ECLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FB278 (--1CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::~CLanguageSpellCheckerOptionsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
