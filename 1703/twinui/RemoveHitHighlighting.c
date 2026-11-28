/*
 * XREFs of RemoveHitHighlighting @ 0x1804C05F8
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1804C2AA8 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1804C3094 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall RemoveHitHighlighting(const wchar_t *pszValue, wchar_t **ppszNoHighlighting)
{
  int v3; // r12d
  int v4; // esi
  wchar_t *pszStringData; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 cchStringData; // r14
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValue; // [rsp+20h] [rbp-20h] BYREF

  *ppszNoHighlighting = 0LL;
  memset(&spszValue, 0, sizeof(spszValue));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszValue,
         pszValue,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszValue);
    v4 = LODWORD(spszValue._cchStringData) - 1;
    pszStringData = spszValue._pszStringData;
    if ( LODWORD(spszValue._cchStringData) - 1 >= 0 )
    {
      v6 = v4;
      v7 = v4;
      do
      {
        if ( wcschr(&word_1805E95D0, pszStringData[v7]) )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszValue);
          cchStringData = spszValue._cchStringData;
          pszStringData = spszValue._pszStringData;
          if ( v6 < spszValue._cchStringData )
          {
            if ( spszValue._cchStringData - v6 > v8
              || (v8 = spszValue._cchStringData - v6, spszValue._cchStringData != v6) )
            {
              cchStringData = spszValue._cchStringData - v8;
              memmove(
                &spszValue._pszStringData[v6],
                &spszValue._pszStringData[v6 + v8],
                2 * (spszValue._cchStringData - v8 - v6));
              spszValue._cchStringData = cchStringData;
            }
            pszStringData[cchStringData] = 0;
          }
        }
        --v6;
        --v7;
        --v4;
      }
      while ( v4 >= 0 );
    }
    memset(&spszValue, 0, sizeof(spszValue));
    *ppszNoHighlighting = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValue);
  return (unsigned int)v3;
}
