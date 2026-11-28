/*
 * XREFs of TcpStopOffloadModule @ 0x1C0131320
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

__int64 TcpStopOffloadModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(OffloadDpcArray, 0);
  InetReleaseFsbPool(TcpOffloadRequestPool);
  result = PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
  TcpStartedModules &= ~0x2000uLL;
  return result;
}
