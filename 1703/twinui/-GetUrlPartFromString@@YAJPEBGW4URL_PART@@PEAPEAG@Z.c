/*
 * XREFs of ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1801C9700
 * Callers:
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801C9684 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 */

HRESULT __fastcall GetUrlPartFromString(const wchar_t *uri, DWORD partId, wchar_t **ppszUrlPart)
{
  HRESULT result; // eax
  DWORD cch[4]; // [rsp+30h] [rbp-1028h] BYREF
  wchar_t szPart[2048]; // [rsp+40h] [rbp-1018h] BYREF

  *ppszUrlPart = 0LL;
  cch[0] = 2048;
  result = UrlGetPartW(uri, szPart, cch, partId, 0);
  if ( result >= 0 )
    return SHStrDupW(szPart, ppszUrlPart);
  return result;
}
