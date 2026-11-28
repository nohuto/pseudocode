/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0222760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
