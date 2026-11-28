/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C01F9D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
