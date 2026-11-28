/*
 * XREFs of StrIsIntlEqualA @ 0x18009FA80
 * Callers:
 *     PathCommonPrefixA @ 0x1800B22F0 (PathCommonPrefixA.c)
 * Callees:
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 */

BOOL __stdcall StrIsIntlEqualA(BOOL fCaseSens, PCSTR pszString1, PCSTR pszString2, int nChar)
{
  return CompareStringA(0x400u, (1073741825 - fCaseSens) | 0x10000000, pszString1, nChar, pszString2, nChar) == 2;
}
