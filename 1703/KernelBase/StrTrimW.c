/*
 * XREFs of StrTrimW @ 0x180033880
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // esi
  WCHAR v5; // ax
  PWSTR v6; // rbx
  PWSTR i; // rdi
  WCHAR v8; // dx
  const WCHAR *v9; // rbp
  PCWSTR v10; // rcx
  WCHAR v11; // ax
  bool v12; // zf
  int v14; // eax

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
    v12 = i == 0LL;
    if ( !i )
      goto LABEL_13;
    *i = 0;
  }
  v12 = i == 0LL;
LABEL_13:
  if ( v9 > psz )
  {
    v14 = lstrlenW(v9);
    memmove(psz, v9, 2LL * (v14 + 1));
    return 1;
  }
  else
  {
    LOBYTE(v2) = !v12;
    return v2;
  }
}
