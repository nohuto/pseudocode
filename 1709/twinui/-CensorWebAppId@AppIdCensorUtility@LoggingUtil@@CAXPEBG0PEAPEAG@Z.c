/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x180477F0C
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x180477E64 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

void __fastcall LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const wchar_t *appId,
        const wchar_t *censoredAppId,
        wchar_t **prefix)
{
  unsigned __int64 v5; // rsi
  bool v6; // di
  wchar_t *v7; // rax
  wchar_t *pszStringData; // r14
  unsigned __int64 cchStringData; // rbx
  HRESULT Error; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > censorsWebPinAppId; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > unescapedUrl; // [rsp+38h] [rbp-C8h] BYREF
  URL_COMPONENTSW urlComponents; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t domain[264]; // [rsp+C0h] [rbp-40h] BYREF

  memset(&censorsWebPinAppId, 0, sizeof(censorsWebPinAppId));
  v5 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &censorsWebPinAppId,
    LoggingUtil::c_edgeWebPinPrefix,
    0xFFFFFFFFFFFFFFFFuLL);
  v6 = 0;
  v7 = wcsstr(censoredAppId, L"http");
  if ( !v7 )
    goto LABEL_21;
  memset(&unescapedUrl, 0, sizeof(unescapedUrl));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &unescapedUrl,
    v7,
    0xFFFFFFFFFFFFFFFFuLL);
  pszStringData = unescapedUrl._pszStringData;
  if ( unescapedUrl._pszStringData && *unescapedUrl._pszStringData )
  {
    if ( UrlUnescapeW(unescapedUrl._pszStringData, 0LL, 0LL, 0x100000u) < 0 )
      goto LABEL_20;
    cchStringData = -1LL;
    unescapedUrl._cchStringData = -1LL;
  }
  else
  {
    cchStringData = unescapedUrl._cchStringData;
  }
  memset_0(&urlComponents, 0, sizeof(urlComponents));
  urlComponents.dwStructSize = 104;
  memset_0(domain, 0, 0x202uLL);
  urlComponents.dwHostNameLength = 257;
  urlComponents.lpszHostName = domain;
  if ( cchStringData == -1LL )
  {
    if ( pszStringData )
    {
      cchStringData = -1LL;
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
    unescapedUrl._cchStringData = cchStringData;
  }
  if ( InternetCrackUrlW(pszStringData, cchStringData, 0, &urlComponents) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v6 = Error >= 0;
  if ( v6 )
  {
    do
      ++v5;
    while ( domain[v5] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      &censorsWebPinAppId,
      domain,
      v5);
  }
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&unescapedUrl);
  if ( !v6 )
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      &censorsWebPinAppId,
      L"FailedToParseWebDomain",
      0x16uLL);
  *prefix = censorsWebPinAppId._pszStringData;
  memset(&censorsWebPinAppId, 0, sizeof(censorsWebPinAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&censorsWebPinAppId);
}
