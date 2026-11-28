/*
 * XREFs of ??_G?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800895E8 (--1-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::~CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
