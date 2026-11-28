/*
 * XREFs of GetProcessHeap @ 0x18014B26C
 * Callers:
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 *     sub_1800583B0 @ 0x1800583B0 (sub_1800583B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetProcessHeap()
{
  return __imp_GetProcessHeap();
}
