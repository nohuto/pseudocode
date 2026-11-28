/*
 * XREFs of ??_ECDisplayStereo@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayStereo@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BACF4 (--1CDisplayStereo@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayStereo *__fastcall SystemSettings::DataModel::CDisplayStereo::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayStereo *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayStereo::~CDisplayStereo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
