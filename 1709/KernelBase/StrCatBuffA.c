/*
 * XREFs of StrCatBuffA @ 0x1800B2D70
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800B3528 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
