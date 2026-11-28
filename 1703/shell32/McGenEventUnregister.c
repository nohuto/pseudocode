/*
 * XREFs of McGenEventUnregister @ 0x18007DE48
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18007DAEC (-_CleanupProcessAttachStuff@@YAHXZ.c)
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
