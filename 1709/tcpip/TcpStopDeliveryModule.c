/*
 * XREFs of TcpStopDeliveryModule @ 0x1C0128850
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  __int64 result; // rax

  InetReleaseFsbPool(qword_1C01F7408);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  result = PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
  return result;
}
