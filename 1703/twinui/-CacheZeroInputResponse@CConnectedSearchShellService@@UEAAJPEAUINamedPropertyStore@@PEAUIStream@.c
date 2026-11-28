/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x18020E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x18020E490 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::CacheZeroInputResponse(
        CConnectedSearchShellService *this,
        INamedPropertyStore *pnpsQueryParams,
        IAppLayoutItem *pstmHttpResponse,
        unsigned int uCacheTimeout)
{
  __int64 v5; // rbx
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  HRESULT v10; // ebx
  INamedPropertyStore *pStore; // rdx
  _FILETIME ftExpiry; // [rsp+20h] [rbp-20h] BYREF
  CNamedPropertyStoreHelper npsh; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwZeroInputLock; // [rsp+30h] [rbp-10h] BYREF

  v5 = uCacheTimeout;
  GetSystemTimeAsFileTime(&ftExpiry);
  v8 = 864000000000LL;
  if ( (unsigned __int64)(10000000 * v5) < 0xC92A69C000LL )
    v8 = 10000000 * v5;
  npsh._pStore = 0LL;
  v9 = v8 + ((unsigned __int64)ftExpiry.dwHighDateTime << 32) + ftExpiry.dwLowDateTime;
  ftExpiry.dwLowDateTime += v8;
  ftExpiry.dwHighDateTime = HIDWORD(v9);
  v10 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&npsh._pStore);
  if ( v10 >= 0 )
  {
    if ( pnpsQueryParams )
      v10 = CopyNamedPropertyStore(npsh._pStore, pnpsQueryParams);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwZeroInputLock,
        &this->_srwSettingsInit.SRWLock_);
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_settingChangedEventHandlers.targetsPointerLock_,
        pstmHttpResponse);
      pStore = npsh._pStore;
      *(_FILETIME *)&this->_fSettingsInitialized = ftExpiry;
      Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_settingChangedEventHandlers,
        (IDCompositionDevice *)pStore);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwZeroInputLock);
    }
  }
  if ( npsh._pStore )
    npsh._pStore->Release(npsh._pStore);
  return (unsigned int)v10;
}
