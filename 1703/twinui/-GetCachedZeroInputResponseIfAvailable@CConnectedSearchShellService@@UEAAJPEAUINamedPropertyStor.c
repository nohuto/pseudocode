/*
 * XREFs of ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020ECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x180215154 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedZeroInputResponseIfAvailable(
        CConnectedSearchShellService *this,
        INamedPropertyStore *pnpsQueryParams,
        IStream **ppCachedResponse)
{
  unsigned int v4; // ebx
  CConnectedSearchShellService *v7; // rcx
  _FILETIME ftNow; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwZeroInputLock; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *ppCachedResponse = 0LL;
  GetSystemTimeAsFileTime(&ftNow);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwZeroInputLock,
    &this->_srwSettingsInit.SRWLock_);
  if ( this->_settingChangedEventHandlers.targetsPointerLock_.SRWLock_.Value
    && CompareFileTime(&ftNow, (const FILETIME *)&this->_fSettingsInitialized) <= 0
    && CConnectedSearchShellService::_AreQueryParamsSameAsCache(
         v7,
         pnpsQueryParams,
         (INamedPropertyStore *)this->_settingChangedEventHandlers.targets_.ptr_,
         0) )
  {
    v4 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, IStream **))this->_settingChangedEventHandlers.targetsPointerLock_.SRWLock_.Value)(
           this->_settingChangedEventHandlers.targetsPointerLock_.SRWLock_.Value,
           &GUID_0000000c_0000_0000_c000_000000000046,
           ppCachedResponse);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwZeroInputLock);
  return v4;
}
