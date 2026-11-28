/*
 * XREFs of ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801F1100
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801F7768 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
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
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwZeroInputLock, (_RTL_SRWLOCK *)&this->_spGeoLocationRequest);
  if ( *(_QWORD *)&this->_fIsDeviceOffline
    && CompareFileTime(&ftNow, (const FILETIME *)&this->_geolocationMaxAge) <= 0
    && CConnectedSearchShellService::_AreQueryParamsSameAsCache(
         v7,
         pnpsQueryParams,
         (INamedPropertyStore *)this->_srwDeviceOffline.SRWLock_.Value,
         0) )
  {
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IStream **))&this->_fIsDeviceOffline)(
           *(_QWORD *)&this->_fIsDeviceOffline,
           &GUID_0000000c_0000_0000_c000_000000000046,
           ppCachedResponse);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwZeroInputLock);
  return v4;
}
