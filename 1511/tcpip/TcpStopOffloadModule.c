/*
 * XREFs of TcpStopOffloadModule @ 0x1C012AC30
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStopOffloadModule()
{
  ExFreePoolWithTag(OffloadDpcArray, 0);
  InetReleaseFsbPool(TcpOffloadRequestPool);
  PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFE000);
}
