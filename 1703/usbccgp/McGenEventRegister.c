/*
 * XREFs of McGenEventRegister @ 0x1C0009510
 * Callers:
 *     UsbSleepStudy_Initialize @ 0x1C0009D5C (UsbSleepStudy_Initialize.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink )
    return 0;
  else
    return EtwRegister(
             &SLEEPSTUDY_ETW_PROVIDER,
             McGenControlCallbackV2,
             &SLEEPSTUDY_ETW_PROVIDER_Context,
             (PREGHANDLE)&WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
}
