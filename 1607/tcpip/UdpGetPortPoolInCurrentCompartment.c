/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C007A9C0
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0088A40 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, CurrentThreadCompartmentId);
}
