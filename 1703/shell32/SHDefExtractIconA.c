/*
 * XREFs of SHDefExtractIconA @ 0x180228C60
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
