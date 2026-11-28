/*
 * XREFs of ??_GCBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x180089824 (--1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ.c)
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
