/*
 * XREFs of TcpStopSackModule @ 0x1C012CB60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 TcpStopSackModule()
{
  InetReleaseFsbPool(TcpSackPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF0000);
}
