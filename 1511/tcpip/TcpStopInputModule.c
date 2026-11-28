/*
 * XREFs of TcpStopInputModule @ 0x1C012C950
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 TcpStopInputModule()
{
  InetReleaseFsbPool(TcpInputPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFF80000);
}
