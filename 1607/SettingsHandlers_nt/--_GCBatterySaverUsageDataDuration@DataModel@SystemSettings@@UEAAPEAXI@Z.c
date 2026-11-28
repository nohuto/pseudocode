/*
 * XREFs of ??_GCBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x180089968 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageDataDuration *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageDataDuration::~CBatterySaverUsageDataDuration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
