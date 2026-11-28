/*
 * XREFs of ??_ECLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAA@XZ @ 0x18014FA10 (--1CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::~CLanguageIMESettingsCHTChangjieDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
