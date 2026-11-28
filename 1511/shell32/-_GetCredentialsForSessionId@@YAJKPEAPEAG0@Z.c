/*
 * XREFs of ?_GetCredentialsForSessionId@@YAJKPEAPEAG0@Z @ 0x180595438
 * Callers:
 *     ?_GetOtherSessionsForCurrentUser@@YAJPEAH@Z @ 0x1805957C0 (-_GetOtherSessionsForCurrentUser@@YAJPEAH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _GetCredentialsForSessionId(DWORD SessionId, unsigned __int16 **a2, unsigned __int16 **a3)
{
  signed int Error; // eax
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  unsigned __int16 *v9; // rcx
  LPWSTR ppBuffer; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  DWORD pBytesReturned; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( WTSQuerySessionInformationW(0LL, SessionId, WTSSessionInfo, &ppBuffer, &pBytesReturned) )
    goto LABEL_5;
  Error = ResultFromKnownLastError();
  v6 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1981LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)Error);
  if ( v6 >= 0 )
  {
LABEL_5:
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v15,
           (__int64)(ppBuffer + 65),
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1986LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v7);
    if ( v6 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)&v12,
             (__int64)(ppBuffer + 48),
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1989LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v8);
      if ( v6 >= 0 )
      {
        v9 = v12;
        *a2 = v15;
        *a3 = v9;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
      }
    }
    WTSFreeMemory(ppBuffer);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  return (unsigned int)v6;
}
