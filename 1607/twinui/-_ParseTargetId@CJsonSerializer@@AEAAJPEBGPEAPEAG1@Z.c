/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x180324678
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180324D04 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  wchar_t *v8; // r15
  __int64 v9; // r9
  __int64 v10; // rdi
  unsigned __int16 *v11; // rsi
  __int64 v12; // rbx
  wchar_t *v13; // r14
  unsigned __int16 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v15,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         (__int64)a4);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(a2, 0x2Cu);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v15);
      v10 = v16;
      v11 = v15;
      v12 = v16;
      if ( v16 )
      {
        v13 = &v15[v16 - 1];
        do
        {
          if ( !wcschr(v8, *v13) )
            break;
          --v13;
          --v12;
        }
        while ( v12 );
        if ( v12 != v10 )
        {
          v11[v12] = 0;
          v16 = v12;
        }
      }
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v18,
             (__int64)(v8 + 1),
             0xFFFFFFFFFFFFFFFFuLL,
             v9);
      if ( v7 >= 0 )
      {
        *a4 = v18;
        *a3 = v11;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v7;
}
