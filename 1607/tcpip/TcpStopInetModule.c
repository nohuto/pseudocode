/*
 * XREFs of TcpStopInetModule @ 0x1C011AF20
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C019612C (InetDeleteCompartmentSet.c)
 */

__int64 TcpStopInetModule()
{
  __int64 result; // rax

  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortRecord, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  result = InetDereferenceTransport(&TcpInetTransport);
  TcpStartedModules &= ~1uLL;
  return result;
}
