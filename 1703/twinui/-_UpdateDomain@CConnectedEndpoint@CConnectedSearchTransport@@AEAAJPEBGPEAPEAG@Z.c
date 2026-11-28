/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x180220A78
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021FD14 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x180220CC8 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        const wchar_t *pszUrl,
        wchar_t **ppszNewUrl)
{
  wchar_t *v6; // rsi
  int UrlParts; // edi
  wchar_t *pszStringData; // rax
  int v9; // eax
  __int64 v10; // r9
  const wchar_t *v11; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigHostName; // [rsp+30h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewUrl; // [rsp+48h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDomainHostName; // [rsp+60h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentDomain; // [rsp+78h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDomainUrlPath; // [rsp+90h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigUrlPath; // [rsp+A8h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigUrl; // [rsp+C0h] [rbp+7h] BYREF
  unsigned int dwOrigUrlScheme; // [rsp+120h] [rbp+67h] BYREF
  unsigned int dwNewDomainUrlScheme; // [rsp+130h] [rbp+77h] BYREF

  *ppszNewUrl = 0LL;
  memset(&spszCurrentDomain, 0, sizeof(spszCurrentDomain));
  v6 = 0LL;
  UrlParts = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&dwOrigUrlScheme,
    &this->_srwConnectionLock.SRWLock_);
  pszStringData = this->_spszEndpointDomain._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentDomain);
    spszCurrentDomain._cchStringData = -1LL;
    spszCurrentDomain._cchStringDataCapacity = -1LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this->_spszEndpointDomain,
           &spszCurrentDomain._pszStringData);
    v6 = spszCurrentDomain._pszStringData;
    UrlParts = v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&dwOrigUrlScheme);
  if ( UrlParts >= 0 )
  {
    memset(&spszOrigHostName, 0, sizeof(spszOrigHostName));
    memset(&spszOrigUrlPath, 0, sizeof(spszOrigUrlPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrlPath);
    spszOrigUrlPath._cchStringData = -1LL;
    spszOrigUrlPath._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigHostName);
    spszOrigHostName._cchStringData = -1LL;
    spszOrigHostName._cchStringDataCapacity = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 pszUrl,
                 &dwOrigUrlScheme,
                 &spszOrigHostName._pszStringData,
                 &spszOrigUrlPath._pszStringData);
    if ( UrlParts >= 0 )
    {
      memset(&spszNewDomainHostName, 0, sizeof(spszNewDomainHostName));
      memset(&spszNewDomainUrlPath, 0, sizeof(spszNewDomainUrlPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainUrlPath);
      spszNewDomainUrlPath._cchStringData = -1LL;
      spszNewDomainUrlPath._cchStringDataCapacity = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainHostName);
      spszNewDomainHostName._cchStringData = -1LL;
      spszNewDomainHostName._cchStringDataCapacity = -1LL;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                   v6,
                   &dwNewDomainUrlScheme,
                   &spszNewDomainHostName._pszStringData,
                   &spszNewDomainUrlPath._pszStringData);
      if ( UrlParts >= 0 )
      {
        memset(&spszOrigUrl, 0, sizeof(spszOrigUrl));
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &spszOrigUrl,
                     pszUrl,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( UrlParts >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszOrigHostName);
          spszNewUrl._pszStringData = 0LL;
          v11 = L"http://";
          if ( dwNewDomainUrlScheme != 2 )
            v11 = L"https://";
          spszNewUrl._cchStringData = 0LL;
          spszNewUrl._cchStringDataCapacity = 0LL;
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       &spszNewUrl,
                       L"%s%s%s",
                       v11,
                       spszNewDomainHostName._pszStringData,
                       &spszOrigUrl._pszStringData[v10 + spszOrigHostName._cchStringData]);
          if ( UrlParts >= 0 )
          {
            *ppszNewUrl = spszNewUrl._pszStringData;
            memset(&spszNewUrl, 0, sizeof(spszNewUrl));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewUrl);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrl);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainUrlPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainHostName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrlPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigHostName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentDomain);
  return (unsigned int)UrlParts;
}
