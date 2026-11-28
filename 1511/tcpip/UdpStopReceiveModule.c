/*
 * XREFs of UdpStopReceiveModule @ 0x1C012FD10
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 UdpStopReceiveModule()
{
  InetReleaseFsbPool(UdpMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFC);
}
