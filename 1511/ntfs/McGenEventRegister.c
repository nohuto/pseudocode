/*
 * XREFs of McGenEventRegister @ 0x1C0023CF8
 * Callers:
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( Microsoft_Windows_NtfsHandle )
    return 0;
  else
    return EtwRegister(
             &NtfsGeneralEventProvider,
             McGenControlCallbackV2,
             &NtfsGeneralEventProvider_Context,
             &Microsoft_Windows_NtfsHandle);
}
