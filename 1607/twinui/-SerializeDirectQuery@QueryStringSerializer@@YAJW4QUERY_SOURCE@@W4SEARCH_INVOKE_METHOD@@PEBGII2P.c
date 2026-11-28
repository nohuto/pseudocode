/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1803250C8
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18030E3F0 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1805766B4 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeDirectQuery(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned __int16 **a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // ebx
  unsigned __int16 *v12; // rax
  int v14; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a7 = 0LL;
  v9 = a1;
  v10 = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v11 = UrlEncode(a3, &v20);
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v16 = -1;
    v14 = a4;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v17,
            L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
            L"n",
            v20,
            v14,
            a5,
            v16,
            &pszDefault,
            a6);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &v17,
              (__int64)L"&form=WB%s%s",
              off_180628450[v9],
              off_180628438[v10]);
      if ( v11 >= 0 )
      {
        v12 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a7 = v12;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v11;
}
