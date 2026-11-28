/*
 * XREFs of ??_GCBatterySaverUsageInfoTimeText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageInfoTimeText@DataModel@SystemSettings@@UEAA@XZ @ 0x180089A68 (--1CBatterySaverUsageInfoTimeText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageInfoTimeText *__fastcall SystemSettings::DataModel::CBatterySaverUsageInfoTimeText::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageInfoTimeText *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageInfoTimeText::~CBatterySaverUsageInfoTimeText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
