/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C014DD84
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C009E118 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01E5800 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
