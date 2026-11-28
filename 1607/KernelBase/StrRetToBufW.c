/*
 * XREFs of StrRetToBufW @ 0x1800CF6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall StrRetToBufW(STRRET *pstr, LPCITEMIDLIST pidl, LPWSTR pszBuf, UINT cchBuf)
{
  if ( cchBuf )
    *pszBuf = 0;
  return -2147467259;
}
