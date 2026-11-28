/*
 * XREFs of McGenEventRegister @ 0x1C0098E74
 * Callers:
 *     TcpipStartTrace @ 0x1C01EF384 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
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
