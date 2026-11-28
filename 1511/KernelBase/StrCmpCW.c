/*
 * XREFs of StrCmpCW @ 0x180053640
 * Callers:
 *     UrlCanonicalizeW @ 0x1800534A0 (UrlCanonicalizeW.c)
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
