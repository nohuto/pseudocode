/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18031FA88
 * Callers:
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18031F6D0 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800F2D34 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1800F2D34.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_qzzz @ 0x1803169B8 (Template_qzzz.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x180320828 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x180320A7C (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x180320BF4 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(const wchar_t **this)
{
  signed int UrlParts; // edi
  __int64 v3; // r9
  const WCHAR *v4; // r9
  __int64 v5; // r9
  BYTE *v6; // rdx
  const WCHAR *v7; // r15
  signed int v8; // eax
  char v9; // r12
  INTERNET_PORT v10; // r14
  wchar_t *v11; // rsi
  LPCWSTR v12; // r13
  const wchar_t *v13; // r14
  wchar_t *v14; // rcx
  unsigned __int16 *v15; // rsi
  wchar_t *v16; // rcx
  wchar_t *v17; // rcx
  unsigned int v18; // eax
  LPCWSTR lpszAgent; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  LPCWSTR pwzURI; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int64 v28; // [rsp+80h] [rbp-29h]
  LPCWSTR lpszServerName; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+90h] [rbp-19h]
  __int64 v31; // [rsp+98h] [rbp-11h]
  BYTE *v32[12]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+110h] [rbp+67h] BYREF
  int Buffer; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v35; // [rsp+120h] [rbp+77h] BYREF
  RTL_SRWLOCK *v36; // [rsp+128h] [rbp+7Fh] BYREF

  UrlParts = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 2), (__int64)&v36);
  if ( !*((_BYTE *)this + 24) )
  {
    v3 = 200LL * *(unsigned int *)this;
    memset(v32, 0, 24);
    pwzURI = 0LL;
    v4 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v3 + 32);
    v24 = 0LL;
    v25 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v32,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                v4) < 0 )
      v6 = (BYTE *)*(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * *(unsigned int *)this);
    else
      v6 = v32[0];
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&pwzURI,
                 (__int64)v6,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v5);
    if ( UrlParts < 0 )
      goto LABEL_37;
    lpszAgent = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    v7 = pwzURI;
    v21 = -1LL;
    v22 = -1LL;
    if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
           (CConnectedSearchTransport::CConnectedEndpoint *)this,
           (const unsigned __int16 *)pwzURI,
           (unsigned __int16 **)&lpszAgent) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
      v24 = -1LL;
      v25 = -1LL;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)&lpszAgent,
             &pwzURI);
      v7 = pwzURI;
      UrlParts = v8;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    if ( UrlParts < 0 )
      goto LABEL_37;
    lpszServerName = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
    v30 = -1LL;
    v31 = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 v7,
                 &v33,
                 (unsigned __int16 **)&lpszServerName,
                 &v26);
    v9 = 1;
    if ( UrlParts >= 0 )
    {
      v10 = 443;
      if ( v33 != 11 )
        v10 = 80;
      lpszAgent = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
      v21 = -1LL;
      v22 = -1LL;
      UrlParts = CConnectedSearchTransport::s_GetUserAgentString((unsigned __int16 **)&lpszAgent);
      if ( UrlParts >= 0 )
      {
        v11 = (wchar_t *)InternetOpenW(lpszAgent, 0, 0LL, 0LL, 0);
        UrlParts = v11 ? 0 : ResultFromKnownLastError();
        if ( UrlParts >= 0 )
        {
          Buffer = 1;
          if ( (InternetSetOptionW(v11, 0x41u, &Buffer, 4u) || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0))
            && ((v12 = lpszServerName,
                 (v13 = (const wchar_t *)InternetConnectW(v11, lpszServerName, v10, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
              ? (UrlParts = 0)
              : (UrlParts = ResultFromKnownLastError()),
                UrlParts >= 0) )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 4), (__int64)&v35);
            this[5] = v13;
            this[1] = v11;
            v14 = (wchar_t *)this[7];
            pwzURI = 0LL;
            v25 = 0LL;
            v24 = 0LL;
            if ( v14 )
              CoTaskMemFree(v14);
            v15 = v26;
            this[7] = (const wchar_t *)v7;
            this[9] = (const wchar_t *)-1LL;
            this[8] = (const wchar_t *)-1LL;
            v16 = (wchar_t *)this[10];
            v26 = 0LL;
            v28 = 0LL;
            v27 = 0LL;
            if ( v16 )
              CoTaskMemFree(v16);
            this[10] = v15;
            this[12] = (const wchar_t *)-1LL;
            this[11] = (const wchar_t *)-1LL;
            v17 = (wchar_t *)this[13];
            lpszServerName = 0LL;
            v31 = 0LL;
            v30 = 0LL;
            if ( v17 )
              CoTaskMemFree(v17);
            v18 = v33;
            this[13] = (const wchar_t *)v12;
            this[15] = (const wchar_t *)-1LL;
            this[14] = (const wchar_t *)-1LL;
            *((_DWORD *)this + 32) = v18;
            if ( v18 == 11 )
              *((_DWORD *)this + 12) |= 0x800000u;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              Template_qzzz(
                (__int64)v17,
                &ConnectedSearch_ConnectionEstablished,
                *(_DWORD *)this,
                0LL,
                this[10],
                (const wchar_t *)lpszAgent);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
          }
          else
          {
            InternetCloseHandle(v11);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
    if ( UrlParts < 0 )
LABEL_37:
      v9 = 0;
    *((_BYTE *)this + 24) = v9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
  return (unsigned int)UrlParts;
}
