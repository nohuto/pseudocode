/*
 * XREFs of RssNsiProviderNotifyDetachClient @ 0x1C020F510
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
