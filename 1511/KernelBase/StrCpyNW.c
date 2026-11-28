/*
 * XREFs of StrCpyNW @ 0x1800A0900
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800A0960 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
