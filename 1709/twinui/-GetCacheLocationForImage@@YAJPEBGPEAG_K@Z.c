/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x1803433E4
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180344908 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCacheLocationForImage(wchar_t *pszParsingName, wchar_t *pszCachePath, unsigned __int64 a3)
{
  int Error; // ebx
  wchar_t *i; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strCacheName; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  __int64 v9; // [rsp+58h] [rbp-B0h]
  wchar_t szSanitized[268]; // [rsp+60h] [rbp-A8h] BYREF

  v9 = -2LL;
  LODWORD(strCacheName._pszStringData) = 260;
  Error = UrlUnescapeW(pszParsingName, &szSanitized[4], (DWORD *)&strCacheName, 0);
  if ( Error >= 0 )
  {
    for ( i = &szSanitized[4]; *i; ++i )
    {
      if ( !(unsigned int)PathIsValidCharW(*i, 504LL) )
        *i = 95;
    }
  }
  if ( Error >= 0 )
  {
    strCacheName._cchStringData = 0LL;
    strCacheName._cchStringDataCapacity = 0LL;
    v8 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strCacheName._cchStringData,
              L"%s%s%s",
              L"temp:",
              &szSanitized[4],
              L"\\thumb");
    if ( Error >= 0 )
    {
      if ( CreateUrlCacheEntryW((LPCWSTR)strCacheName._cchStringData, 0, L"png", pszCachePath, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strCacheName._cchStringData);
  }
  return (unsigned int)Error;
}
