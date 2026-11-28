/*
 * XREFs of GetCommandLineW @ 0x18006F1C0
 * Callers:
 *     _wsetargv @ 0x1800868B8 (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
