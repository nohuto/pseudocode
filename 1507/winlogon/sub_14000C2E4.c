/*
 * XREFs of sub_14000C2E4 @ 0x14000C2E4
 * Callers:
 *     WluiShutdown @ 0x14000C2A0 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL sub_14000C2E4()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
