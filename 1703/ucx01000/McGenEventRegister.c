/*
 * XREFs of McGenEventRegister @ 0x1C000123C
 * Callers:
 *     DriverEntry @ 0x1C0001860 (DriverEntry.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019FF4 (UsbSleepStudy_Initialize.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( *RegHandle )
    return 0;
  else
    return EtwRegister(ProviderId, McGenControlCallbackV2, CallbackContext, RegHandle);
}
