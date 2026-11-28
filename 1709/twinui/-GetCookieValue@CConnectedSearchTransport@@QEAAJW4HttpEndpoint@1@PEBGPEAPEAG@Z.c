/*
 * XREFs of ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x180202074
 * Callers:
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x180202244 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetCookieValue(
        CConnectedSearchTransport *this,
        unsigned int pszCookieName,
        const wchar_t *ppszCookieValue,
        wchar_t **endpoint)
{
  unsigned __int64 v6; // rdi
  int Url; // ebx
  signed int CookieEx2; // eax
  unsigned int v9; // edx
  void *v10; // rcx
  wchar_t *pwszValue; // r8
  PDWORD pdwCookieCount; // [rsp+20h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+30h] [rbp-20h] BYREF
  INTERNET_COOKIE2 *pCookies; // [rsp+80h] [rbp+30h] BYREF
  unsigned int cCookies; // [rsp+88h] [rbp+38h] BYREF

  cCookies = pszCookieName;
  pCookies = (INTERNET_COOKIE2 *)this;
  *endpoint = 0LL;
  memset(&spszUrlPath, 0, sizeof(spszUrlPath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
  v6 = -1LL;
  spszUrlPath._cchStringData = -1LL;
  spszUrlPath._cchStringDataCapacity = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)&CConnectedSearchTransport::s_rgEndpointRegMap.Level,
          &spszUrlPath._pszStringData);
  if ( Url >= 0 )
  {
    cCookies = 0;
    CookieEx2 = InternetGetCookieEx2(spszUrlPath._pszStringData, ppszCookieValue, 0x1000u, &pCookies, &cCookies);
    Url = CookieEx2;
    if ( CookieEx2 > 0 )
      Url = (unsigned __int16)CookieEx2 | 0x80070000;
    if ( Url >= 0 )
    {
      if ( cCookies )
      {
        pwszValue = pCookies->pwszValue;
        do
          ++v6;
        while ( pwszValue[v6] );
        Url = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwszValue, v6, (unsigned __int64)pdwCookieCount, endpoint);
        InternetFreeCookies(pCookies, cCookies);
      }
      else
      {
        Url = -2147023728;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
  return (unsigned int)Url;
}
