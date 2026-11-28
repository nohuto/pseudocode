/*
 * XREFs of TcpStopEndpointModule @ 0x1C012A870
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C012A208 (TcpDestroyEndpointSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 TcpStopEndpointModule()
{
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFE);
}
