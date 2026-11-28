/*
 * XREFs of ?DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ @ 0x1800990C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800A1C94 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::DoGenericAsyncWork(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v3; // [rsp+48h] [rbp+10h] BYREF
  int *v4; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404698, (__int64)&v3);
  v2 = 6;
  v4 = &v2;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
    &v4);
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::SetUsageDuration(
    (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
    *((_DWORD *)this + 74));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
