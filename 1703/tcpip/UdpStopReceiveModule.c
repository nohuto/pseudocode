/*
 * XREFs of UdpStopReceiveModule @ 0x1C0136500
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 UdpStopReceiveModule()
{
  InetReleaseFsbPool(UdpMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFC);
}
