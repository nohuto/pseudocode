/*
 * XREFs of ??_ECLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAA@XZ @ 0x180139A1C (--1CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::~CLanguageIMESettingsCHSWubiDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
