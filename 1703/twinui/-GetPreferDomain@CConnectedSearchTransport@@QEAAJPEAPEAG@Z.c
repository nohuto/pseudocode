/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021F854
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F310 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(
        CConnectedSearchTransport *this,
        wchar_t **ppszPreferDomain)
{
  unsigned int v4; // edi
  wchar_t *pszStringData; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockShared domainLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *ppszPreferDomain = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&domainLock,
    &this->_srwDomainLock.SRWLock_);
  pszStringData = this->_spszConnectedSearchDomain._pszStringData;
  if ( pszStringData && *pszStringData )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this->_spszConnectedSearchDomain,
           ppszPreferDomain);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&domainLock);
  return v4;
}
