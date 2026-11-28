/*
 * XREFs of McGenEventUnregister @ 0x14000338C
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Shell_CoreHandle )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Shell_CoreHandle);
  Microsoft_Windows_Shell_CoreHandle = 0LL;
  return result;
}
