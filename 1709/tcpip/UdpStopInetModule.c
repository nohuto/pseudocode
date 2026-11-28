/*
 * XREFs of UdpStopInetModule @ 0x1C013B1D0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1C01B247C (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport((volatile signed __int32 *)UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
