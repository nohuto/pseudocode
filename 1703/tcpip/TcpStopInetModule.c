/*
 * XREFs of TcpStopInetModule @ 0x1C01194F0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C019FC98 (InetDeleteCompartmentSet.c)
 */

__int64 TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortRecord, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFF);
}
