/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C01F2554
 * Callers:
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01D0D90);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01D0D90);
  return result;
}
