/*
 * XREFs of ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180530E0C
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180531014 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

int __fastcall _CreateUri(const unsigned __int16 *a1, struct IUri **a2)
{
  int result; // eax
  DWORD pcchResult[4]; // [rsp+40h] [rbp-1028h] BYREF
  WCHAR pszResult[2048]; // [rsp+50h] [rbp-1018h] BYREF

  *a2 = 0LL;
  result = CoInternetCombineUrl(L"ms-appx:///", a1, 0x8000000u, pszResult, 0x800u, pcchResult, 0);
  if ( result >= 0 )
    return CreateUri(pszResult, 0x4000u, 0LL, a2);
  return result;
}
