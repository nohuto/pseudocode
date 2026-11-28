/*
 * XREFs of UdpDetachRssHashrovider @ 0x1C0137840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpDetachRssHashrovider()
{
  ExWaitForRundownProtectionReleaseCacheAware(UdpRssHashRundown);
  UdpRssHash = 0LL;
  return 0LL;
}
