/*
 * XREFs of StrTrimA @ 0x1800B1500
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180024100 (StrChrA.c)
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 */

BOOL __stdcall StrTrimA(PSTR psz, PCSTR pszTrimChars)
{
  BOOL v2; // ebx
  WORD *v5; // rsi
  WORD *v6; // rdi
  const CHAR *v7; // r15
  bool v8; // zf
  int v9; // eax

  v2 = 0;
  if ( !psz || !pszTrimChars )
    return v2;
  v5 = 0LL;
  v6 = (WORD *)psz;
  if ( *psz )
  {
    do
    {
      if ( !StrChrA(pszTrimChars, *v6) )
        break;
      v6 = (WORD *)CharNextA((LPCSTR)v6);
    }
    while ( *(_BYTE *)v6 );
  }
  v7 = (const CHAR *)v6;
  if ( *(_BYTE *)v6 )
  {
    do
    {
      if ( StrChrA(pszTrimChars, *v6) )
      {
        if ( !v5 )
          v5 = v6;
      }
      else
      {
        v5 = 0LL;
      }
      v6 = (WORD *)CharNextA((LPCSTR)v6);
    }
    while ( *(_BYTE *)v6 );
    v8 = v5 == 0LL;
    if ( !v5 )
      goto LABEL_15;
    *(_BYTE *)v5 = 0;
  }
  v8 = v5 == 0LL;
LABEL_15:
  LOBYTE(v2) = !v8;
  if ( v7 > psz )
  {
    v9 = lstrlenA(v7);
    memmove(psz, v7, v9 + 1);
    return 1;
  }
  return v2;
}
