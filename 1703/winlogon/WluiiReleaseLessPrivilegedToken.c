/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140004210
 * Callers:
 *     WluiShutdown @ 0x140004234 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
