/*
 * XREFs of UdpStopSendModule @ 0x1C012FA60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 UdpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
  InetReleaseFsbPool(UdpJoinPathContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFE);
}
