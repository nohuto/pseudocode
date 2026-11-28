/*
 * XREFs of ??_ECLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013B1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAA@XZ @ 0x180139B90 (--1CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::~CLanguageIMESettingsCHTBopomofoDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
