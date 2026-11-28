/*
 * XREFs of ??_ECRemoveExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180233A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233880 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRemoveExclusion *__fastcall SystemSettings::DataModel::CRemoveExclusion::`vector deleting destructor'(
        SystemSettings::DataModel::CRemoveExclusion *this,
        char a2)
{
  SystemSettings::DataModel::CRemoveExclusion::~CRemoveExclusion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
