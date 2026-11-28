/*
 * XREFs of McGenEventRegister @ 0x1C0008710
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( WPP_MAIN_CB.Dpc.ProcessorHistory )
    return 0;
  else
    return EtwRegister(
             &MS_HIDCLASS_ETW_PROVIDER,
             McGenControlCallbackV2,
             &MS_HIDCLASS_ETW_PROVIDER_Context,
             &WPP_MAIN_CB.Dpc.ProcessorHistory);
}
