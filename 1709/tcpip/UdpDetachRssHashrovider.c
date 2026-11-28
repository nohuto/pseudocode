/*
 * XREFs of UdpDetachRssHashrovider @ 0x1C013CD80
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
