/*
 * XREFs of StringCbPrintfW @ 0x1400513A4
 * Callers:
 *     ExtractVersionInfo @ 0x140050D04 (ExtractVersionInfo.c)
 * Callees:
 *     sub_14005144C @ 0x14005144C (sub_14005144C.c)
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return sub_14005144C(pszDest, v3, pszFormat, pszFormat, (__int64 *)va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
