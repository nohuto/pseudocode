/*
 * XREFs of GetCurrentThread @ 0x18014BFFE
 * Callers:
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 *     sub_18055DE2C @ 0x18055DE2C (sub_18055DE2C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread()
{
  return __imp_GetCurrentThread();
}
