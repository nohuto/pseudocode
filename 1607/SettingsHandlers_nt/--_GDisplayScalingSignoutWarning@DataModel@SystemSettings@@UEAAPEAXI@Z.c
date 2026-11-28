/*
 * XREFs of ??_GDisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D5110
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D4EC8 (--1DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayScalingSignoutWarning *__fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::`scalar deleting destructor'(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this,
        char a2)
{
  SystemSettings::DataModel::DisplayScalingSignoutWarning::~DisplayScalingSignoutWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
