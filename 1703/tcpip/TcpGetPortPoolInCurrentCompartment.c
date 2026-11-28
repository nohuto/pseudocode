/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1C00ACB40
 * Callers:
 *     TcpEnumerateListeners @ 0x1C007B734 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01178C0 (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C007E4A0 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, CurrentThreadCompartmentId);
}
