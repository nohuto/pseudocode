/*
 * XREFs of StringCbCopyW @ 0x18002AC74
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     _KernelBaseBaseDllInitialize @ 0x18002CF7C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18002ACB4 (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT v4; // r9d
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
    return StringCopyWorkerW_0(pszDest, v3, (size_t *)pszSrc, pszSrc, v6);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
