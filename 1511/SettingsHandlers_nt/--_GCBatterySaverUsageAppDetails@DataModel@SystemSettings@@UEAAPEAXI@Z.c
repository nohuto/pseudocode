/*
 * XREFs of ??_GCBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004ED10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E490 (--1CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageAppDetails *__fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageAppDetails::~CBatterySaverUsageAppDetails(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
