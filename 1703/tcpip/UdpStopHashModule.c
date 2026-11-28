/*
 * XREFs of UdpStopHashModule @ 0x1C0136060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopHashModule()
{
  NmrDeregisterClient(UdpRssClientHandle);
  NmrWaitForClientDeregisterComplete(UdpRssClientHandle);
  ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFF00);
}
