/*
 * XREFs of StrRStrW @ 0x18019DF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall StrRStrW(LPCWSTR lpsz, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // r15d
  const WCHAR *v7; // rcx
  const WCHAR *i; // rbp
  const WCHAR *v9; // rax

  v6 = lstrlenW(a3);
  if ( !a2 )
    a2 = &lpsz[lstrlenW(lpsz)];
  if ( a2 <= lpsz )
    return 0LL;
  while ( 1 )
  {
    if ( !StrCmpNW(--a2, a3, v6) )
    {
      v7 = lpsz;
      for ( i = &lpsz[(int)(a2 - lpsz)]; *v7; v7 = CharNextW(v7) )
      {
        if ( v7 >= i )
          break;
      }
      v9 = v7 - 2;
      if ( v7 <= i )
        v9 = v7;
      if ( a2 == v9 )
        break;
    }
    if ( a2 <= lpsz )
      return 0LL;
  }
  return a2;
}
