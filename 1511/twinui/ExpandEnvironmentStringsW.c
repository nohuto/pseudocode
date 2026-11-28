/*
 * XREFs of ExpandEnvironmentStringsW @ 0x18014BFF2
 * Callers:
 *     sub_180548BDC @ 0x180548BDC (sub_180548BDC.c)
 *     sub_1805D6B58 @ 0x1805D6B58 (sub_1805D6B58.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return __imp_ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
