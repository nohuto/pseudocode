/*
 * XREFs of sub_140020C7C @ 0x140020C7C
 * Callers:
 *     WluiShutdown @ 0x140020C38 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

BOOL sub_140020C7C()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
