/*
 * XREFs of TcpStopDeliveryModule @ 0x1C0123630
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  InetReleaseFsbPool(qword_1C01E5280);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFC000);
}
