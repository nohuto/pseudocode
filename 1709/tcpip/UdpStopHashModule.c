/*
 * XREFs of UdpStopHashModule @ 0x1C013CE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopHashModule()
{
  NmrDeregisterClient(UdpRssClientHandle);
  NmrWaitForClientDeregisterComplete(UdpRssClientHandle);
  ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  UdpStartedModules &= ~0x100uLL;
}
