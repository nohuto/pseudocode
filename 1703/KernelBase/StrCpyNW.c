/*
 * XREFs of StrCpyNW @ 0x1800B1020
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800B1080 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
