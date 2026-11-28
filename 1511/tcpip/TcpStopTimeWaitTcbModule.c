/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C0124100
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 TcpStopTimeWaitTcbModule()
{
  InetReleaseFsbPool(TimeWaitTcbPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFE0);
}
