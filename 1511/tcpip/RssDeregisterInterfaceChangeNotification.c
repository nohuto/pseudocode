/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C01E8C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
