/*
 * XREFs of ??_ECExclusionsList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180233A50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExclusionsList@DataModel@SystemSettings@@UEAA@XZ @ 0x180233754 (--1CExclusionsList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExclusionsList *__fastcall SystemSettings::DataModel::CExclusionsList::`vector deleting destructor'(
        SystemSettings::DataModel::CExclusionsList *this,
        char a2)
{
  SystemSettings::DataModel::CExclusionsList::~CExclusionsList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
