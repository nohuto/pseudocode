/*
 * XREFs of McGenEventRegister @ 0x1C0001228
 * Callers:
 *     DriverEntry @ 0x1C00017E0 (DriverEntry.c)
 *     UsbSleepStudy_Initialize @ 0x1C00190A8 (UsbSleepStudy_Initialize.c)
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
