/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C012A0E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopTimeWaitTcbModule()
{
  InetReleaseFsbPool(TimeWaitTcbPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFE0);
}
