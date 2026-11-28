/*
 * XREFs of StrTrimA @ 0x1800A0D80
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     StrChrA @ 0x18000E2B0 (StrChrA.c)
 */

BOOL __stdcall StrTrimA(PSTR psz, PCSTR pszTrimChars)
{
  BOOL v2; // ebx
  WORD *v5; // rsi
  WORD *v6; // rdi
  const CHAR *v7; // r14
  int v8; // eax

  v2 = 0;
  if ( psz && pszTrimChars )
  {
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
      if ( v5 )
      {
        *(_BYTE *)v5 = 0;
        v2 = 1;
      }
    }
    if ( v7 > psz )
    {
      v8 = lstrlenA(v7);
      memmove(psz, v7, v8 + 1);
      return 1;
    }
  }
  return v2;
}
