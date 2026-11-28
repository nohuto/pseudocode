/*
 * XREFs of StrChrNIW @ 0x1800A0890
 * Callers:
 *     StrStrNIW @ 0x1800A0BF0 (StrStrNIW.c)
 * Callees:
 *     ChrCmpIW @ 0x18000FFF0 (ChrCmpIW.c)
 */

PWSTR __stdcall StrChrNIW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  PCWSTR v4; // rbx
  const WCHAR *v5; // rdi
  WCHAR i; // ax

  v4 = pszStart;
  if ( pszStart )
  {
    v5 = &pszStart[cchMax];
    for ( i = *pszStart; i && v4 < v5; i = *v4 )
    {
      if ( !ChrCmpIW(i, wMatch) )
        return (PWSTR)v4;
      ++v4;
    }
  }
  return 0LL;
}
