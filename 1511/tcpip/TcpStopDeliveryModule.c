/*
 * XREFs of TcpStopDeliveryModule @ 0x1C011DE10
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  InetReleaseFsbPool(qword_1C01BEEC8);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFC000);
}
