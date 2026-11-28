/*
 * XREFs of TcpipStopTrace @ 0x1C01F1E9C
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C0117F40 (McGenEventUnregister.c)
 */

ULONG TcpipStopTrace()
{
  ULONG result; // eax

  if ( Microsoft_Windows_TCPIPHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    return McGenEventUnregister(&Microsoft_Windows_TCPIPHandle);
  }
  return result;
}
