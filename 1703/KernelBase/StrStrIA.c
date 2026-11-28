/*
 * XREFs of StrStrIA @ 0x180024590
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     StrCmpNIA @ 0x180024500 (StrCmpNIA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     StrChrIA @ 0x180025080 (StrChrIA.c)
 */

PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  int v4; // eax
  WORD v5; // si
  int v6; // ebp
  const CHAR *v7; // rax
  const CHAR *v8; // rdi

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenA(pszSrch);
  v5 = *(_WORD *)pszSrch;
  v6 = v4;
  while ( 1 )
  {
    v7 = StrChrIA(v3, v5);
    v8 = v7;
    if ( !v7 || !StrCmpNIA(v7, pszSrch, v6) )
      break;
    v3 = CharNextA(v8);
  }
  return (PSTR)v8;
}
