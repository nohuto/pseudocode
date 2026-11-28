/*
 * XREFs of ??_ECBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E6C4 (--1CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown *__fastcall SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::~CBatterySaverUsageHardwareBreakdown(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
