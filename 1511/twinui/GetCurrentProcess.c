/*
 * XREFs of GetCurrentProcess @ 0x18014B3CE
 * Callers:
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 *     sub_18055E21C @ 0x18055E21C (sub_18055E21C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess()
{
  return __imp_GetCurrentProcess();
}
