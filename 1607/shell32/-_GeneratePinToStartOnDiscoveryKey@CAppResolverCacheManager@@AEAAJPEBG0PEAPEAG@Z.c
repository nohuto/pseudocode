/*
 * XREFs of ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x18056CD30
 * Callers:
 *     ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18056C560 (-CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18056CB0C (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x1800A2100 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010599C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v7 = CAppResolverLinkParse::ExpandPath(a2, &v14);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    if ( !a3 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (LPVOID *)&v17,
             (__int64 *)&v14);
      v8 = v9;
      if ( v9 >= 0 )
        goto LABEL_13;
      v10 = 563LL;
      goto LABEL_12;
    }
    v11 = StringCchPrintfW(v20, 520LL, L"%s*%s", v14, a3);
    v8 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x238,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v11);
    if ( v8 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)&v17,
             (__int64)v20,
             0xFFFFFFFFFFFFFFFFuLL);
      v8 = v9;
      if ( v9 >= 0 )
        goto LABEL_13;
      v10 = 571LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9);
LABEL_13:
      if ( v8 >= 0 )
      {
        v12 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a4 = v12;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v8;
}
