/*
 * XREFs of McGenEventRegister @ 0x140005198
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister()
{
  if ( Microsoft_Windows_Shell_CoreHandle )
    return 0;
  else
    return EtwEventRegister(
             &Microsoft_Windows_Shell_Core_Provider,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &Microsoft_Windows_Shell_Core_Provider_Context,
             &Microsoft_Windows_Shell_CoreHandle);
}
