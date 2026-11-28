/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x1802249B4
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180225024 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        const wchar_t *pszTargetId,
        wchar_t **ppszAppNS,
        wchar_t **ppszKValue)
{
  int v7; // ebx
  wchar_t *v8; // r15
  unsigned __int64 cchStringData; // rdi
  wchar_t *pszStringData; // rsi
  unsigned __int64 v11; // rbx
  wchar_t *v12; // r14
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppNs; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKValue; // [rsp+38h] [rbp-18h] BYREF

  *ppszAppNS = 0LL;
  *ppszKValue = 0LL;
  memset(&spszAppNs, 0, sizeof(spszAppNs));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszAppNs,
         pszTargetId,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(pszTargetId, 0x2Cu);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszAppNs);
      cchStringData = spszAppNs._cchStringData;
      pszStringData = spszAppNs._pszStringData;
      v11 = spszAppNs._cchStringData;
      if ( spszAppNs._cchStringData )
      {
        v12 = &spszAppNs._pszStringData[spszAppNs._cchStringData - 1];
        do
        {
          if ( !wcschr(v8, *v12) )
            break;
          --v12;
          --v11;
        }
        while ( v11 );
        if ( v11 != cchStringData )
        {
          pszStringData[v11] = 0;
          spszAppNs._cchStringData = v11;
        }
      }
      memset(&spszKValue, 0, sizeof(spszKValue));
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &spszKValue,
             v8 + 1,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        *ppszKValue = spszKValue._pszStringData;
        *ppszAppNS = pszStringData;
        memset(&spszKValue, 0, sizeof(spszKValue));
        memset(&spszAppNs, 0, sizeof(spszAppNs));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKValue);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppNs);
  return (unsigned int)v7;
}
