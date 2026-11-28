/*
 * XREFs of StrRChrIA @ 0x1800B11E0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ChrCmpIA @ 0x1800250F0 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 */

PSTR __stdcall StrRChrIA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  CHAR *v3; // rbp
  PCSTR v5; // rbx
  const CHAR *v6; // rdi

  v3 = 0LL;
  v5 = pszEnd;
  v6 = pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenA(pszStart)];
  if ( !IsDBCSLeadByte(wMatch) )
    wMatch = (unsigned __int8)wMatch;
  for ( ; v6 < v5; v6 = CharNextA(v6) )
  {
    if ( !ChrCmpIA(*(_WORD *)v6, wMatch) )
      v3 = (CHAR *)v6;
  }
  return v3;
}
