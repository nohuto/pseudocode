/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021FD14
 * Callers:
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021F930 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180081404 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_180081404.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     Template_qzzz @ 0x1802173A0 (Template_qzzz.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x180220A78 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x180220CC8 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x180220E38 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  HRESULT UrlParts; // edi
  __int64 EndpointTag; // r9
  const wchar_t *c_pszDefaultUrl; // rdx
  wchar_t *pszStringData; // r15
  HRESULT v6; // eax
  bool v7; // r12
  INTERNET_PORT v8; // r14
  HINTERNET v9; // rsi
  wchar_t *v10; // r13
  HINTERNET v11; // r14
  wchar_t *v12; // rcx
  wchar_t *v13; // rsi
  wchar_t *v14; // rcx
  wchar_t *v15; // rcx
  unsigned int v16; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserAgent; // [rsp+40h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+58h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+70h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHostName; // [rsp+88h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRegistryUrl; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int dwUrlScheme; // [rsp+110h] [rbp+67h] BYREF
  int fUseHttpDecoding; // [rsp+118h] [rbp+6Fh] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwConnectionLock; // [rsp+120h] [rbp+77h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwInitLock; // [rsp+128h] [rbp+7Fh] BYREF

  UrlParts = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwInitLock,
    &this->_srwInitLock.SRWLock_);
  if ( !this->_fInitialized )
  {
    EndpointTag = (unsigned int)this->_EndpointTag;
    memset(&spszRegistryUrl, 0, sizeof(spszRegistryUrl));
    memset(&spszUrl, 0, sizeof(spszUrl));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &spszRegistryUrl,
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                CConnectedSearchTransport::s_rgEndpointRegMap[EndpointTag].c_pszUrlOverrideRegValue) < 0 )
      c_pszDefaultUrl = CConnectedSearchTransport::s_rgEndpointRegMap[this->_EndpointTag].c_pszDefaultUrl;
    else
      c_pszDefaultUrl = spszRegistryUrl._pszStringData;
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &spszUrl,
                 c_pszDefaultUrl,
                 0xFFFFFFFFFFFFFFFFuLL);
    if ( UrlParts < 0 )
      goto LABEL_37;
    memset(&spszUserAgent, 0, sizeof(spszUserAgent));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
    pszStringData = spszUrl._pszStringData;
    spszUserAgent._cchStringData = -1LL;
    spszUserAgent._cchStringDataCapacity = -1LL;
    if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
           this,
           spszUrl._pszStringData,
           &spszUserAgent._pszStringData) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
      spszUrl._cchStringData = -1LL;
      spszUrl._cchStringDataCapacity = -1LL;
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &spszUserAgent,
             &spszUrl._pszStringData);
      pszStringData = spszUrl._pszStringData;
      UrlParts = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
    if ( UrlParts < 0 )
      goto LABEL_37;
    memset(&spszHostName, 0, sizeof(spszHostName));
    memset(&spszUrlPath, 0, sizeof(spszUrlPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
    spszUrlPath._cchStringData = -1LL;
    spszUrlPath._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
    spszHostName._cchStringData = -1LL;
    spszHostName._cchStringDataCapacity = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 pszStringData,
                 &dwUrlScheme,
                 &spszHostName._pszStringData,
                 &spszUrlPath._pszStringData);
    v7 = 1;
    if ( UrlParts >= 0 )
    {
      v8 = 443;
      if ( dwUrlScheme != 11 )
        v8 = 80;
      memset(&spszUserAgent, 0, sizeof(spszUserAgent));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
      spszUserAgent._cchStringData = -1LL;
      spszUserAgent._cchStringDataCapacity = -1LL;
      UrlParts = CConnectedSearchTransport::s_GetUserAgentString(&spszUserAgent._pszStringData);
      if ( UrlParts >= 0 )
      {
        v9 = InternetOpenW(spszUserAgent._pszStringData, 0, 0LL, 0LL, 0);
        UrlParts = v9 ? 0 : ResultFromKnownLastError();
        if ( UrlParts >= 0 )
        {
          fUseHttpDecoding = 1;
          if ( (InternetSetOptionW(v9, 0x41u, &fUseHttpDecoding, 4u)
             || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0))
            && ((v10 = spszHostName._pszStringData,
                 (v11 = InternetConnectW(v9, spszHostName._pszStringData, v8, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
              ? (UrlParts = 0)
              : (UrlParts = ResultFromKnownLastError()),
                UrlParts >= 0) )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwConnectionLock,
              &this->_srwConnectionLock.SRWLock_);
            this->_hConnection = v11;
            this->_hSession = v9;
            v12 = this->_spszUrl._pszStringData;
            memset(&spszUrl, 0, sizeof(spszUrl));
            if ( v12 )
              CoTaskMemFree(v12);
            v13 = spszUrlPath._pszStringData;
            this->_spszUrl._pszStringData = pszStringData;
            this->_spszUrl._cchStringDataCapacity = -1LL;
            this->_spszUrl._cchStringData = -1LL;
            v14 = this->_spszUrlPath._pszStringData;
            memset(&spszUrlPath, 0, sizeof(spszUrlPath));
            if ( v14 )
              CoTaskMemFree(v14);
            this->_spszUrlPath._pszStringData = v13;
            this->_spszUrlPath._cchStringDataCapacity = -1LL;
            this->_spszUrlPath._cchStringData = -1LL;
            v15 = this->_spszUrlHost._pszStringData;
            memset(&spszHostName, 0, sizeof(spszHostName));
            if ( v15 )
              CoTaskMemFree(v15);
            v16 = dwUrlScheme;
            this->_spszUrlHost._pszStringData = v10;
            this->_spszUrlHost._cchStringDataCapacity = -1LL;
            this->_spszUrlHost._cchStringData = -1LL;
            this->_dwUrlScheme = v16;
            if ( v16 == 11 )
              this->_dwRequestFlags |= 0x800000u;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              Template_qzzz(
                (unsigned __int64)v15,
                &ConnectedSearch_ConnectionEstablished,
                this->_EndpointTag,
                0LL,
                this->_spszUrlPath._pszStringData,
                spszUserAgent._pszStringData);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwConnectionLock);
          }
          else
          {
            InternetCloseHandle(v9);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
    if ( UrlParts < 0 )
LABEL_37:
      v7 = 0;
    this->_fInitialized = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRegistryUrl);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwInitLock);
  return (unsigned int)UrlParts;
}
