/*
 * XREFs of StrRChrW @ 0x1800631E0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathParseIconLocationW @ 0x18005D060 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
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
