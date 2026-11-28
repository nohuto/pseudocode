/*
 * XREFs of GetCurrentThreadId @ 0x18014B38E
 * Callers:
 *     sub_18054902C @ 0x18054902C (sub_18054902C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentThreadId()
{
  return __imp_GetCurrentThreadId();
}
