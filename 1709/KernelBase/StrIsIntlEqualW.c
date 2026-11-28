/*
 * XREFs of StrIsIntlEqualW @ 0x1800608D0
 * Callers:
 *     PathCommonPrefixW @ 0x180060760 (PathCommonPrefixW.c)
 * Callees:
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 */

BOOL __stdcall StrIsIntlEqualW(BOOL fCaseSens, PCWSTR pszString1, PCWSTR pszString2, int nChar)
{
  return CompareStringW(0x400u, 268435457 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
