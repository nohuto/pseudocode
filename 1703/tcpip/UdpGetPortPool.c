/*
 * XREFs of UdpGetPortPool @ 0x1C01342FC
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 */

__int64 __fastcall UdpGetPortPool(unsigned int a1)
{
  return *(_QWORD *)InetGetCompartmentContext(UdpCompartmentSet, a1);
}
