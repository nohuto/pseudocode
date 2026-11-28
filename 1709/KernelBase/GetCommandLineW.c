/*
 * XREFs of GetCommandLineW @ 0x180076230
 * Callers:
 *     _wsetargv @ 0x180084018 (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
