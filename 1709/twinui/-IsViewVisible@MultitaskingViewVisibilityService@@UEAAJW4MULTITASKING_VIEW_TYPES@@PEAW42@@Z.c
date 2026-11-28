/*
 * XREFs of ?IsViewVisible@MultitaskingViewVisibilityService@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAW42@@Z @ 0x18000DD60
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall MultitaskingViewVisibilityService::IsViewVisible(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES viewType,
        MULTITASKING_VIEW_TYPES *visibleViews)
{
  _RTL_SRWLOCK *sync; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->m_srwlock.SRWLock_);
  sync = lock.sync_;
  *visibleViews = viewType & this->m_hostsVisibility;
  if ( sync )
    ReleaseSRWLockShared(sync);
  return 0LL;
}
