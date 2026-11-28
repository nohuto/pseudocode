/*
 * XREFs of ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1802D0C88
 * Callers:
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1802D0BF0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 */

int __fastcall GetUrlPartFromString(const WCHAR *a1, DWORD a2, LPWSTR *a3)
{
  int result; // eax
  DWORD pcchOut[4]; // [rsp+30h] [rbp-1028h] BYREF
  WCHAR pszOut[2048]; // [rsp+40h] [rbp-1018h] BYREF

  *a3 = 0LL;
  pcchOut[0] = 2048;
  result = UrlGetPartW(a1, pszOut, pcchOut, a2, 0);
  if ( result >= 0 )
    return SHStrDupW(pszOut, a3);
  return result;
}
