/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1C013B1A0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C0014A30 (GetCurrentThreadCompartmentId.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
}
