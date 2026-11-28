/*
 * XREFs of UdpStopInetModule @ 0x1C0135D00
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C019612C (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport(UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
