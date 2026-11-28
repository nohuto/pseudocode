/*
 * XREFs of McGenEventUnregister @ 0x180087BE8
 * Callers:
 *     DllMain @ 0x1800BAE7C (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_DiagTrackHandle )
    return 0;
  result = EventUnregister(Microsoft_Windows_DiagTrackHandle);
  Microsoft_Windows_DiagTrackHandle = 0LL;
  return result;
}
