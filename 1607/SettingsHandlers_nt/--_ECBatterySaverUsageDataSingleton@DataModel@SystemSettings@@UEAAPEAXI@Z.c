/*
 * XREFs of ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001594C (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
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
