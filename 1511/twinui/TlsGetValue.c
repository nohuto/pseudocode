/*
 * XREFs of TlsGetValue @ 0x18014BBAE
 * Callers:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 *     sub_180058314 @ 0x180058314 (sub_180058314.c)
 *     sub_180548B40 @ 0x180548B40 (sub_180548B40.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
{
  return __imp_TlsGetValue(dwTlsIndex);
}
