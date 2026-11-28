/*
 * XREFs of ?IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180066CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::IsDesktopVisible(
        CPerMonitorDesktopVisibilityService *this,
        IImmersiveMonitor *pMonitor,
        int *pfVisible)
{
  _RTL_SRWLOCK *sync; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared readLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&readLock,
    (_RTL_SRWLOCK *)&this->marshaller_);
  sync = readLock.sync_;
  *pfVisible = *(_DWORD *)&this->gap8;
  if ( sync )
    ReleaseSRWLockShared(sync);
  return 0LL;
}
