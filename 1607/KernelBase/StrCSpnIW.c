/*
 * XREFs of StrCSpnIW @ 0x18009F7A0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIW @ 0x180032BB0 (StrChrIW.c)
 */

int __stdcall StrCSpnIW(PCWSTR pszStr, PCWSTR pszSet)
{
  WCHAR *v4; // rbx

  v4 = (WCHAR *)pszStr;
  if ( pszStr && pszSet && *pszStr )
  {
    do
    {
      if ( StrChrIW(pszSet, *v4) )
        break;
      ++v4;
    }
    while ( *v4 );
  }
  return v4 - pszStr;
}
