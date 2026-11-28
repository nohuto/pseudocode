/*
 * XREFs of ??_GDisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CFF00
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFDF4 (--1DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAA@XZ.c)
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
