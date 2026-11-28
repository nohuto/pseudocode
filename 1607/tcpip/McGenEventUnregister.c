/*
 * XREFs of McGenEventUnregister @ 0x1C0117F40
 * Callers:
 *     TcpipStartTrace @ 0x1C01EF384 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C01F1E9C (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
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
