/*
 * XREFs of UdpStopEndpointModule @ 0x1C012F340
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 UdpStopEndpointModule()
{
  NetioShutdownWorkQueue(&UdpNotificationChannelEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
  InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFC0);
}
