/*
 * XREFs of SHDefExtractIconA @ 0x180278DC0
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHDefExtractIconA(
        LPCSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszIconFile, pwszDst, 260);
  return SHDefExtractIconW(pwszDst, iIndex, uFlags, phiconLarge, phiconSmall, nIconSize);
}
