/*
 * XREFs of WfpAleUninitializeNotifications @ 0x1C0150448
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeNotifications()
{
  return NetioShutdownWorkQueue(&notificationWorkQueue);
}
