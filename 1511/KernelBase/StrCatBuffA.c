/*
 * XREFs of StrCatBuffA @ 0x1800A07B0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800A0E60 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
