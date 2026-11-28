/*
 * XREFs of ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x1804E1870
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1804E044C (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 */

void __fastcall DevicesCharmProjectionManager::Shutdown(DevicesCharmProjectionManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x27u,
      &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      *((_DWORD *)this + 10));
  }
  --*((_DWORD *)this + 10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x28u,
      &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      *((_DWORD *)this + 10));
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
}
