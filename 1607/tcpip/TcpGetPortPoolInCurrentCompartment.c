/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C0088A20
 * Callers:
 *     TcpEnumerateListeners @ 0x1C0085D50 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0088A40 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
