/*
 * XREFs of ?IsMobileBroadbandPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180030210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::IsMobileBroadbandPresent(bool *a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v3);
  *a1 = SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return 0LL;
}
