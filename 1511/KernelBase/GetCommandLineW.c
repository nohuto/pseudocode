/*
 * XREFs of GetCommandLineW @ 0x18006B7F0
 * Callers:
 *     _wsetargv @ 0x180079FAC (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
