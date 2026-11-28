/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C007CB10
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007E4A0 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
