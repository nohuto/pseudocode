/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C020F4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
