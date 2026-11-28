/*
 * XREFs of TcpStopSendModule @ 0x1C011A610
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  InetReleaseFsbPool(TcpSendRequestPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFC00);
}
