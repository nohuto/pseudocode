/*
 * XREFs of StrCpyNW @ 0x1800B2F30
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800B2F90 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
