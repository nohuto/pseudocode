/*
 * XREFs of McGenEventRegister @ 0x1C00AB8D4
 * Callers:
 *     TcpipStartTrace @ 0x1C0217934 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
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
