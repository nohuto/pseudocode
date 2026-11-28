/*
 * XREFs of ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x18059F450
 * Callers:
 *     ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18059DD00 (-CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18059EEFC (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E2194 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180114958 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::_GeneratePinToStartOnDiscoveryKey(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v20[520]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v7 = CAppResolverLinkParse::ExpandPath(a2, (char **)&v17);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    if ( !a3 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)&v14,
             &v17);
      v8 = v9;
      if ( v9 >= 0 )
        goto LABEL_13;
      v10 = 580LL;
      goto LABEL_12;
    }
    v11 = StringCchPrintfW(v20, 520LL, L"%s*%s", v17, a3);
    v8 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        585LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v11);
    if ( v8 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)&v14,
             (__int64)v20,
             0xFFFFFFFFFFFFFFFFuLL);
      v8 = v9;
      if ( v9 >= 0 )
        goto LABEL_13;
      v10 = 588LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v10,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9);
LABEL_13:
      if ( v8 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        *a4 = v12;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v8;
}
