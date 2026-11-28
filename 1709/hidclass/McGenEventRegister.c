/*
 * XREFs of McGenEventRegister @ 0x1C0008820
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( MS_HIDCLASS_ETW_PROVIDER_Context )
    return 0;
  else
    return EtwRegister(
             &MS_HIDCLASS_ETW_PROVIDER,
             McGenControlCallbackV2,
             &MS_HIDCLASS_ETW_PROVIDER_Context,
             &MS_HIDCLASS_ETW_PROVIDER_Context);
}
