/*
 * XREFs of ??_ECBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9F8 (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vector deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::~CBatterySaverUsageDataSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
