/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C021AEBC
 * Callers:
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01F80F0);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01F80F0);
  return result;
}
