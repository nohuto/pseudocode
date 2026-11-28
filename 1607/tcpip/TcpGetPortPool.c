/*
 * XREFs of TcpGetPortPool @ 0x1C0119B48
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 */

__int64 __fastcall TcpGetPortPool(unsigned int a1)
{
  return *(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, a1);
}
