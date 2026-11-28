/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18001AC8C
 * Callers:
 *     ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x18005398C (-GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUA.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180053C38 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x1800554F0 (-GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCatego.c)
 *     ?GetTotalAppCount@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAI@Z @ 0x180058FC0 (-GetTotalAppCount@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18005916C (-GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005DF28 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005F2F8 (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(
        _RTL_CRITICAL_SECTION *a1)
{
  char v1; // cl
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1090, (__int64)&v4);
  v1 = HIBYTE(word_1803A1088);
  v2 = dword_1803A1100;
  if ( dword_1803A1100 < 0 )
    v1 = 1;
  HIBYTE(word_1803A1088) = v1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
