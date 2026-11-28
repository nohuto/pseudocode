/*
 * XREFs of McGenEventUnregister @ 0x1C011C1EC
 * Callers:
 *     TcpipStartTrace @ 0x1C0217934 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C021A7A4 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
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
