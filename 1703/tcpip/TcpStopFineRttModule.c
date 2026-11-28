/*
 * XREFs of TcpStopFineRttModule @ 0x1C01280F0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopFineRttModule()
{
  InetReleaseFsbPool(TcpFineRttPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFC000000);
}
