/*
 * XREFs of StrCatBuffA @ 0x18009F810
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x18009FF30 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
