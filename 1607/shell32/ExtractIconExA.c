/*
 * XREFs of ExtractIconExA @ 0x18025E270
 * Callers:
 *     <none>
 * Callees:
 *     ExtractIconExW @ 0x1800622C0 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExA(LPCSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  SHAnsiToUnicode(lpszFile, pwszDst, 260);
  return ExtractIconExW(pwszDst, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
