/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0158794
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C00B0B34 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01F7980 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
