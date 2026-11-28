/*
 * XREFs of McGenEventRegister @ 0x1800A8FB0
 * Callers:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x1800A8E54 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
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
