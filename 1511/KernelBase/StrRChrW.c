/*
 * XREFs of StrRChrW @ 0x18005A600
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18000F600 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     PathParseIconLocationW @ 0x180054470 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 */

PWSTR __stdcall StrRChrW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rdi
  PCWSTR v5; // rbx

  v3 = 0LL;
  v5 = pszStart;
  if ( !pszEnd )
    pszEnd = &pszStart[lstrlenW(pszStart)];
  while ( v5 < pszEnd )
  {
    if ( *v5 == wMatch )
      v3 = (WCHAR *)v5;
    ++v5;
  }
  return v3;
}
