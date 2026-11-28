/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020EDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F250 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(
        CConnectedSearchShellService *this,
        wchar_t **ppszGeoLocationHeader)
{
  int LocationAwarenessSetting; // edi
  double v5; // xmm0_8
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGeoLocationHeader; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGeoLocationLock; // [rsp+60h] [rbp+10h] BYREF

  *ppszGeoLocationHeader = 0LL;
  LODWORD(srwGeoLocationLock.sync_) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)&this->_dwGITCookie,
                               (int *)&srwGeoLocationLock,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && LODWORD(srwGeoLocationLock.sync_) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwGeoLocationLock,
      (_RTL_SRWLOCK *)&this->_spszLastErrorTracingData);
    v5 = *(double *)&this->_srwViewMode.SRWLock_.Value;
    if ( v5 > 0.0 )
    {
      memset(&spszGeoLocationHeader, 0, sizeof(spszGeoLocationHeader));
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &spszGeoLocationHeader,
                                   L"lat=%f,long=%f,rad=%f",
                                   this->_spszLastErrorTracingData._cchStringDataCapacity,
                                   this->_spszLastErrorTracingData._cchStringData,
                                   v5 / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        pszStringData = spszGeoLocationHeader._pszStringData;
        memset(&spszGeoLocationHeader, 0, sizeof(spszGeoLocationHeader));
        *ppszGeoLocationHeader = pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGeoLocationHeader);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwGeoLocationLock);
  }
  return (unsigned int)LocationAwarenessSetting;
}
