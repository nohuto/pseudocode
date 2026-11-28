/*
 * XREFs of StrChrIA @ 0x180034C20
 * Callers:
 *     StrStrIA @ 0x180055C80 (StrStrIA.c)
 *     StrCSpnIA @ 0x18009F730 (StrCSpnIA.c)
 * Callees:
 *     CharNextA @ 0x180034BE0 (CharNextA.c)
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     ChrCmpIA @ 0x180034E20 (ChrCmpIA.c)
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
