/*
 * XREFs of TlsAlloc @ 0x18014B39A
 * Callers:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall TlsAlloc()
{
  return __imp_TlsAlloc();
}
