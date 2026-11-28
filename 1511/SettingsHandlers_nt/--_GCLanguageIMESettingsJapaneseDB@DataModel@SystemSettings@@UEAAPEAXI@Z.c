/*
 * XREFs of ??_GCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAA@XZ @ 0x180139FEC (--1CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::~CLanguageIMESettingsJapaneseDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
