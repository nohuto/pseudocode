/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00AA780
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C0014A30 (GetCurrentThreadCompartmentId.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
}
