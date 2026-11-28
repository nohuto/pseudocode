/*
 * XREFs of RssNsiProviderNotifyDetachClient @ 0x1C01F9D40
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
