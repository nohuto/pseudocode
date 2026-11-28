/*
 * XREFs of McGenEventUnregister @ 0x1C0001240
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001DA0 (Ucx_EvtDriverUnload.c)
 *     UsbSleepStudy_Uninitialize @ 0x1C00191E4 (UsbSleepStudy_Uninitialize.c)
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
