/*
 * XREFs of ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800190A8 (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverUsageDataSingleton *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::~CBatterySaverUsageDataSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
