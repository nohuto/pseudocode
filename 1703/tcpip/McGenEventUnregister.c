/*
 * XREFs of McGenEventUnregister @ 0x1C01166B4
 * Callers:
 *     TcpipStartTrace @ 0x1C02049BC (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C0207504 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C02076A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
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
