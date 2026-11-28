/*
 * XREFs of ??_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180233960
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233694 (--1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAddExclusion *__fastcall SystemSettings::DataModel::CAddExclusion::`vector deleting destructor'(
        SystemSettings::DataModel::CAddExclusion *this,
        char a2)
{
  SystemSettings::DataModel::CAddExclusion::~CAddExclusion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
