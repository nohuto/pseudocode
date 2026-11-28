/*
 * XREFs of WlNotificationClientDestroy @ 0x140028B88
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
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
