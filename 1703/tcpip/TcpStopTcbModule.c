/*
 * XREFs of TcpStopTcbModule @ 0x1C011FA10
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C012159C (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  InetReleaseFsbPool(TcbDisconnectRequestPool);
  InetReleaseFsbPool(TcbConnectRequestPool);
  InetReleaseFsbPool(TcbAbortRequestPool);
  PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  TcpUninitializeFastopenKeyGeneration();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFC);
}
