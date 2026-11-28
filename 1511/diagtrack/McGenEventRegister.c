/*
 * XREFs of McGenEventRegister @ 0x180087B6C
 * Callers:
 *     DllMain @ 0x1800BAE7C (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventRegister()
{
  if ( Microsoft_Windows_DiagTrackHandle )
    return 0;
  else
    return EventRegister(
             &DiagTrackProvider,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &DiagTrackProvider_Context,
             &Microsoft_Windows_DiagTrackHandle);
}
