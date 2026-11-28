/*
 * XREFs of StrCatBuffW @ 0x18009F840
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
