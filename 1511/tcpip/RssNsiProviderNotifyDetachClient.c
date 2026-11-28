/*
 * XREFs of RssNsiProviderNotifyDetachClient @ 0x1C01E8CA0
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
