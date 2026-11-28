/*
 * XREFs of TcpStopReassemblyModule @ 0x1C0127AC0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStopReassemblyModule()
{
  PplDestroyLookasideList(ReassemblyPool, 0x48526354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFE0000);
}
