/*
 * XREFs of TlsFree @ 0x18014B3C2
 * Callers:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsFree(DWORD dwTlsIndex)
{
  return __imp_TlsFree(dwTlsIndex);
}
