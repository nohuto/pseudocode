/*
 * XREFs of ?IsViewVisible@MultitaskingViewVisibilityService@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAW42@@Z @ 0x180014BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall MultitaskingViewVisibilityService::IsViewVisible(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES viewType,
        MULTITASKING_VIEW_TYPES *visibleViews)
{
  _RTL_SRWLOCK *sync; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->m_srwlock.SRWLock_);
  sync = lock.sync_;
  *visibleViews = viewType & this->m_hostsVisibility;
  if ( sync )
    ReleaseSRWLockShared(sync);
  return 0LL;
}
