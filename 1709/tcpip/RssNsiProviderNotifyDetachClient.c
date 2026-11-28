/*
 * XREFs of RssNsiProviderNotifyDetachClient @ 0x1C02227B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssNsiProviderNotifyDetachClient()
{
  ExWaitForRundownProtectionRelease(&RssNsiProviderReference);
  return 0LL;
}
