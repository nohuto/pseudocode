/*
 * XREFs of TcpStopOffloadModule @ 0x1C0135E60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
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
