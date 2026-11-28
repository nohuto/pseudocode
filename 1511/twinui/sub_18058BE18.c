/*
 * XREFs of sub_18058BE18 @ 0x18058BE18
 * Callers:
 *     sub_18058C1B0 @ 0x18058C1B0 (sub_18058C1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

int __fastcall sub_18058BE18(const WCHAR *a1, IUri **a2)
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
