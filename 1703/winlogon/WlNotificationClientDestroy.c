/*
 * XREFs of WlNotificationClientDestroy @ 0x140003354
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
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
