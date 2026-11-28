/*
 * XREFs of StrRStrIW @ 0x18000FF00
 * Callers:
 *     <none>
 * Callees:
 *     ChrCmpIW @ 0x18000FFF0 (ChrCmpIW.c)
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 */

PWSTR __stdcall StrRStrIW(PCWSTR pszSource, PCWSTR pszLast, PCWSTR pszSrch)
{
  PCWSTR v4; // rbp
  WCHAR *v5; // rbx
  WCHAR *v6; // rsi
  WCHAR v7; // r14
  int v8; // r15d

  v4 = pszLast;
  v5 = (WCHAR *)pszSource;
  v6 = 0LL;
  if ( !pszLast )
    v4 = &pszSource[lstrlenW(pszSource)];
  if ( v5 )
  {
    if ( pszSrch )
    {
      v7 = *pszSrch;
      if ( *pszSrch )
      {
        v8 = lstrlenW(pszSrch);
        while ( *v5 && v5 < v4 )
        {
          if ( !ChrCmpIW(*v5, v7) && !StrCmpNIW(v5, pszSrch, v8) )
            v6 = v5;
          ++v5;
        }
      }
    }
  }
  return v6;
}
