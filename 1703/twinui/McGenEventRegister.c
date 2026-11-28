/*
 * XREFs of McGenEventRegister @ 0x1800CC96C
 * Callers:
 *     DllMain @ 0x180126E3C (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(
        const _GUID *ProviderId,
        void (__fastcall *CallbackContext)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *),
        void *RegHandle,
        unsigned __int64 *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(ProviderId, (PENABLECALLBACK)McGenControlCallbackV2, RegHandle, a4);
}
