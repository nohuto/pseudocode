/*
 * XREFs of TcpStopInetModule @ 0x1C011FD60
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01B247C (InetDeleteCompartmentSet.c)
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
