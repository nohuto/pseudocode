/*
 * XREFs of StrCatBuffW @ 0x1800A07E0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
