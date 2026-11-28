/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x180202164
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1720 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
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
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&domainLock, &this->_srwDomainLock.SRWLock_);
  pszStringData = this->_spszConnectedSearchDomain._pszStringData;
  if ( pszStringData && *pszStringData )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this->_spszConnectedSearchDomain,
           ppszPreferDomain);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&domainLock);
  return v4;
}
