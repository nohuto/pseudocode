/*
 * XREFs of WlNotificationClientDestroy @ 0x140027448
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     <none>
 */

BOOL WlNotificationClientDestroy()
{
  BOOL result; // eax

  if ( lpUNCServerName )
  {
    result = DeregisterEventSource(lpUNCServerName);
    lpUNCServerName = 0LL;
  }
  return result;
}
