/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C014ED7C
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C007E590 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01D0740 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
