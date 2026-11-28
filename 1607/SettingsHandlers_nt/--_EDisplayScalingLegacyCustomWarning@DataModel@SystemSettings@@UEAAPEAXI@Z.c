/*
 * XREFs of ??_EDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D5090
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D4D40 (--1DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *__fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::`vector deleting destructor'(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        char a2)
{
  SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::~DisplayScalingLegacyCustomWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
