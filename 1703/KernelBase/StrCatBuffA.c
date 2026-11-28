/*
 * XREFs of StrCatBuffA @ 0x1800B0ED0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800B15D8 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
