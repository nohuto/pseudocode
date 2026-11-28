/*
 * XREFs of StringCchCopyW @ 0x140052944
 * Callers:
 *     ExtractVersionInfo @ 0x140052244 (ExtractVersionInfo.c)
 *     MprGetNotifyApp @ 0x140052670 (MprGetNotifyApp.c)
 * Callees:
 *     sub_14003CBE8 @ 0x14003CBE8 (sub_14003CBE8.c)
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
    return sub_14003CBE8(pszDest, cchDest, (__int64)pszSrc, (__int64)pszSrc);
  if ( cchDest )
    *pszDest = 0;
  return v3;
}
