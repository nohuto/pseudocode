/*
 * XREFs of StrChrIA @ 0x180025C30
 * Callers:
 *     StrStrIA @ 0x1800248F0 (StrStrIA.c)
 *     StrCSpnIA @ 0x1800B2C90 (StrCSpnIA.c)
 * Callees:
 *     ChrCmpIA @ 0x180025CA0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x180025E80 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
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
