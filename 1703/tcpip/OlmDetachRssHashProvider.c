/*
 * XREFs of OlmDetachRssHashProvider @ 0x1C0124A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 OlmDetachRssHashProvider()
{
  ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
  TcpRssHash = 0LL;
  return 0LL;
}
