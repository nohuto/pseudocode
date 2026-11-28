/*
 * XREFs of McGenEventUnregister @ 0x1C000125C
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001E30 (Ucx_EvtDriverUnload.c)
 *     UsbSleepStudy_Uninitialize @ 0x1C001A138 (UsbSleepStudy_Uninitialize.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONGLONG v2; // rcx
  ULONG result; // eax

  v2 = *RegHandle;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *RegHandle = 0LL;
  return result;
}
