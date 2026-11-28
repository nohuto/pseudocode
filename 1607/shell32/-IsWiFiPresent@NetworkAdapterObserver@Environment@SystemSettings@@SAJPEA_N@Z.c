/*
 * XREFs of ?IsWiFiPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180025480
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::IsWiFiPresent(bool *a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v3);
  *a1 = SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v3);
  return 0LL;
}
