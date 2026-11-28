/*
 * XREFs of StrRChrW @ 0x18006C050
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathParseIconLocationW @ 0x180061200 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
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
