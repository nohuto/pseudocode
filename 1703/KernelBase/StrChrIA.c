/*
 * XREFs of StrChrIA @ 0x180025080
 * Callers:
 *     StrStrIA @ 0x180024590 (StrStrIA.c)
 *     StrCSpnIA @ 0x1800B0DF0 (StrCSpnIA.c)
 * Callees:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ChrCmpIA @ 0x1800250F0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 */

PSTR __stdcall StrChrIA(PCSTR pszStart, WORD wMatch)
{
  WORD v2; // di
  const CHAR *v3; // rbx

  v2 = wMatch;
  v3 = pszStart;
  if ( !pszStart )
    return 0LL;
  if ( !IsDBCSLeadByte(wMatch) )
    v2 = (unsigned __int8)v2;
  if ( !*v3 )
    return 0LL;
  while ( ChrCmpIA(*(_WORD *)v3, v2) )
  {
    v3 = CharNextA(v3);
    if ( !*v3 )
      return 0LL;
  }
  return (PSTR)v3;
}
