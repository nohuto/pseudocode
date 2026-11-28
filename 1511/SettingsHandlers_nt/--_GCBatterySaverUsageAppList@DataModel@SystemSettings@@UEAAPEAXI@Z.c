/*
 * XREFs of ??_GCBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004ED50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E580 (--1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageAppList *__fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageAppList::~CBatterySaverUsageAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
