/*
 * XREFs of TcpStopListenerModule @ 0x1C011E550
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 TcpStopListenerModule()
{
  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFC0000);
}
