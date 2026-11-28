/*
 * XREFs of McGenEventUnregister @ 0x1800C80F0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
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
