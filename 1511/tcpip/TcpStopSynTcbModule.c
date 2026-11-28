/*
 * XREFs of TcpStopSynTcbModule @ 0x1C0123D60
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 TcpStopSynTcbModule()
{
  PplDestroyLookasideList(SynTcbPool, 0x54536354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFF8);
}
