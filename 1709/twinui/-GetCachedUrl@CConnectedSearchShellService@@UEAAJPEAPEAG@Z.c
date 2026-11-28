/*
 * XREFs of ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F10A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedUrl(CConnectedSearchShellService *this, wchar_t **ppszUrl)
{
  unsigned int v4; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwZeroInputLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *ppszUrl = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwZeroInputLock, (_RTL_SRWLOCK *)&this->_spGeoLocationRequest);
  if ( this->_geolocationTimeOut.Duration )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_geolocationTimeOut,
           ppszUrl);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwZeroInputLock);
  return v4;
}
