/*
 * XREFs of StrTrimW @ 0x180032C10
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180033480 (StrChrW.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // edi
  WCHAR v5; // ax
  PWSTR v6; // rbx
  PWSTR i; // rsi
  WCHAR v8; // dx
  const WCHAR *v9; // rbp
  PCWSTR v10; // rcx
  WCHAR v11; // ax
  int v13; // eax

  v2 = 0;
  if ( !psz || !pszTrimChars )
    return 0;
  v5 = *psz;
  v6 = psz;
  for ( i = 0LL; v5; ++v6 )
  {
    if ( !StrChrW(pszTrimChars, v5) )
      break;
    v5 = v6[1];
  }
  v8 = *v6;
  v9 = v6;
  if ( *v6 )
  {
    do
    {
      v10 = pszTrimChars;
      if ( *pszTrimChars )
      {
        v11 = *pszTrimChars;
        while ( v11 != v8 )
        {
          v11 = v10[1];
          ++v10;
          if ( !v11 )
            goto LABEL_10;
        }
        if ( !i )
          i = v6;
      }
      else
      {
LABEL_10:
        i = 0LL;
      }
      v8 = v6[1];
      ++v6;
    }
    while ( v8 );
    if ( i )
    {
      *i = 0;
      v2 = 1;
    }
  }
  if ( v9 <= psz )
    return v2;
  v13 = lstrlenW(v9);
  memmove(psz, v9, 2LL * (v13 + 1));
  return 1;
}
