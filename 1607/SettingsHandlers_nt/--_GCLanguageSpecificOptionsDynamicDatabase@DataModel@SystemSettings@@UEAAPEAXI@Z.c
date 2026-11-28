/*
 * XREFs of ??_GCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180103460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801026E4 (--1CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *__fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::~CLanguageSpecificOptionsDynamicDatabase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
