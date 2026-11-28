/*
 * XREFs of StringCbCatW @ 0x1800801F4
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18002ACB4 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCbCatW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  size_t v6; // rcx
  STRSAFE_LPWSTR i; // rax
  size_t v8; // rax
  size_t v10; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_12;
  v6 = v3;
  for ( i = pszDest; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = v3 - v6;
  else
LABEL_12:
    v8 = 0LL;
  if ( v4 >= 0 )
    return StringCopyWorkerW_0(&pszDest[v8], v3 - v8, (size_t *)pszSrc, pszSrc, v10);
  return v4;
}
