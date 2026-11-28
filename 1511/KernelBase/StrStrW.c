/*
 * XREFs of StrStrW @ 0x1800238A0
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpNW @ 0x180013460 (StrCmpNW.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     StrChrW @ 0x180026470 (StrChrW.c)
 */

PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  const WCHAR *v3; // rbx
  int v4; // eax
  WCHAR v5; // si
  int v6; // ebp
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  v6 = v4;
  while ( 1 )
  {
    v7 = StrChrW(v3, v5);
    v8 = (WCHAR *)v7;
    if ( !v7 || !StrCmpNW(v7, pszSrch, v6) )
      break;
    v3 = v8 + 1;
  }
  return v8;
}
