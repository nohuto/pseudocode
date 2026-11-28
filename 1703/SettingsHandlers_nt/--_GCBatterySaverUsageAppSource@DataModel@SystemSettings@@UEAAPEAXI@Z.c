/*
 * XREFs of ??_GCBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180099F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ @ 0x180099E68 (--1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageAppSource *__fastcall SystemSettings::DataModel::CBatterySaverUsageAppSource::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageAppSource *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageAppSource::~CBatterySaverUsageAppSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
