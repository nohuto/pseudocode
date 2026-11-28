/*
 * XREFs of RssRegisterInterfaceChangeNotification @ 0x1C0205480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssRegisterInterfaceChangeNotification()
{
  return ExAcquireRundownProtection(&RssNsiProviderReference) == 0 ? 0xC0000184 : 0;
}
