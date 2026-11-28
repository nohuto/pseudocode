/*
 * XREFs of TcpStopEndpointModule @ 0x1C012AC90
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C012A660 (TcpDestroyEndpointSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

__int64 TcpStopEndpointModule()
{
  __int64 result; // rax

  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  result = PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
  return result;
}
