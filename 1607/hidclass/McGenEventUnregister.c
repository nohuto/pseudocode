/*
 * XREFs of McGenEventUnregister @ 0x1C000D114
 * Callers:
 *     DllUnload @ 0x1C0026B80 (DllUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !WPP_MAIN_CB.Dpc.DeferredRoutine )
    return 0;
  result = EtwUnregister((REGHANDLE)WPP_MAIN_CB.Dpc.DeferredRoutine);
  WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  return result;
}
