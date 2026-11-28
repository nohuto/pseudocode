/*
 * XREFs of TlsSetValue @ 0x18014BB5E
 * Callers:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 *     sub_180050950 @ 0x180050950 (sub_180050950.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return __imp_TlsSetValue(dwTlsIndex, lpTlsValue);
}
