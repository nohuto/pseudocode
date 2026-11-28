/*
 * XREFs of GetCommandLineA @ 0x18006C380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall GetCommandLineA()
{
  return BaseAnsiCommandLine.Buffer;
}
