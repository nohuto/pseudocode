/*
 * XREFs of GetCommandLineW @ 0x18006D560
 * Callers:
 *     _wsetargv @ 0x18007A1BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
