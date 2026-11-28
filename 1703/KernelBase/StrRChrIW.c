/*
 * XREFs of StrRChrIW @ 0x180003C20
 * Callers:
 *     <none>
 * Callees:
 *     ChrCmpIW @ 0x180027B00 (ChrCmpIW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

PWSTR __stdcall StrRChrIW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rsi
  PCWSTR v5; // rdi
  WCHAR *v6; // rbx

  v3 = 0LL;
  v5 = pszEnd;
  v6 = (WCHAR *)pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenW(pszStart)];
  while ( v6 < v5 )
  {
    if ( !ChrCmpIW(*v6, wMatch) )
      v3 = v6;
    ++v6;
  }
  return v3;
}
