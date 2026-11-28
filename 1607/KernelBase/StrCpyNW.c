/*
 * XREFs of StrCpyNW @ 0x18009F960
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x18009F9C0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
