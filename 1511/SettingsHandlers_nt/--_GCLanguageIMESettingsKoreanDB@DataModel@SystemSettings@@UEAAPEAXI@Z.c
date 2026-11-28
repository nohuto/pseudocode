/*
 * XREFs of ??_GCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAA@XZ @ 0x18013A160 (--1CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::~CLanguageIMESettingsKoreanDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
