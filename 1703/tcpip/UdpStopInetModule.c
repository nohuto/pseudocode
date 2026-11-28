/*
 * XREFs of UdpStopInetModule @ 0x1C0134320
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C019FC98 (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  InetDereferenceTransport((volatile signed __int32 *)UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFF);
}
