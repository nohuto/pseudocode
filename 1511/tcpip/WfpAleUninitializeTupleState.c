/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C01454C0
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C0091D64 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C013A568 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01BF440 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
