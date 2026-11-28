/*
 * XREFs of ??_EDisplayScalingOverride@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D50D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayScalingOverride@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D4DD4 (--1DisplayScalingOverride@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayScalingOverride *__fastcall SystemSettings::DataModel::DisplayScalingOverride::`vector deleting destructor'(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        char a2)
{
  SystemSettings::DataModel::DisplayScalingOverride::~DisplayScalingOverride(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
