/*
 * XREFs of ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18031F4F0
 * Callers:
 *     _lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator() @ 0x18030C560 (_lambda_dd9882eb8b0e636a74efadd60dfc5175_--operator().c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18031F6D0 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetCookieValue(
        INTERNET_COOKIE2 *a1,
        DWORD a2,
        const WCHAR *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v6; // rdi
  int Url; // ebx
  signed int CookieEx2; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *pwszValue; // r8
  PDWORD pdwCookieCount; // [rsp+20h] [rbp-30h]
  PCWSTR pcwszUrl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  INTERNET_COOKIE2 *ppCookies; // [rsp+80h] [rbp+30h] BYREF
  DWORD dwCookieCount; // [rsp+88h] [rbp+38h] BYREF

  dwCookieCount = a2;
  ppCookies = a1;
  *a4 = 0LL;
  pcwszUrl = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcwszUrl);
  v6 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)&unk_18077B038,
          (unsigned __int16 **)&pcwszUrl);
  if ( Url >= 0 )
  {
    dwCookieCount = 0;
    CookieEx2 = InternetGetCookieEx2(pcwszUrl, a3, 0x1000u, &ppCookies, &dwCookieCount);
    Url = CookieEx2;
    if ( CookieEx2 > 0 )
      Url = (unsigned __int16)CookieEx2 | 0x80070000;
    if ( Url >= 0 )
    {
      if ( dwCookieCount )
      {
        pwszValue = (const unsigned __int16 *)ppCookies->pwszValue;
        do
          ++v6;
        while ( pwszValue[v6] );
        Url = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwszValue, v6, (__int64)pdwCookieCount, a4);
        InternetFreeCookies(ppCookies, dwCookieCount);
      }
      else
      {
        Url = -2147023728;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcwszUrl);
  return (unsigned int)Url;
}
