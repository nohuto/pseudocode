/*
 * XREFs of StrCmpCW @ 0x18000DE00
 * Callers:
 *     UrlCanonicalizeW @ 0x18000DC60 (UrlCanonicalizeW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  while ( *pszStr1 && *pszStr1 == *pszStr2 )
  {
    ++pszStr1;
    ++pszStr2;
  }
  return *pszStr1 - *pszStr2;
}
