/*
 * XREFs of StrRChrW @ 0x180064210
 * Callers:
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x180054BE0 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     PathParseIconLocationW @ 0x18005A950 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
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
