/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140027E98
 * Callers:
 *     WluiShutdown @ 0x140027E54 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
