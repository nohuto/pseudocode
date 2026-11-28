/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x1801F0780
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1801F088C (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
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
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwZeroInputLock, (_RTL_SRWLOCK *)&this->_spGeoLocationRequest);
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_fIsDeviceOffline,
        pstmHttpResponse);
      pStore = npsh._pStore;
      this->_geolocationMaxAge.Duration = (__int64)ftExpiry;
      Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->_srwDeviceOffline,
        (IUIAutomation *)pStore);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwZeroInputLock);
    }
  }
  if ( npsh._pStore )
    npsh._pStore->Release(npsh._pStore);
  return (unsigned int)v10;
}
