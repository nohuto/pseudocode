/*
 * XREFs of GetLastError @ 0x18014B3DA
 * Callers:
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError()
{
  return __imp_GetLastError();
}
