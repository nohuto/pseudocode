/*
 * XREFs of WlNotificationClientDestroy @ 0x14001037C
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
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
