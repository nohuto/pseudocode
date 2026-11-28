/*
 * XREFs of TcpStopReassemblyModule @ 0x1C012E230
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
 */

__int64 TcpStopReassemblyModule()
{
  __int64 result; // rax

  result = PplDestroyLookasideList(ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
  return result;
}
