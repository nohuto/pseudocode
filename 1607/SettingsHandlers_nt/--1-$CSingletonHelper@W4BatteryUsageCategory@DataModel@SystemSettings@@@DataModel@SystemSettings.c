/*
 * XREFs of ??1?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800895E8
 * Callers:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001594C (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$0 @ 0x180015A3A (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--_CBatterySaverUsageDataSingleton_--.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$0 @ 0x180045A60 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageDataSingleton_--_.c)
 *     ??_G?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089CD0 (--_G-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::~CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
