/*
 * XREFs of TcpStopSackModule @ 0x1C01319F0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopSackModule()
{
  InetReleaseFsbPool(TcpSackPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF0000);
}
