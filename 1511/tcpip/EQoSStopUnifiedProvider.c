/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C01E14EC
 * Callers:
 *     EQoSStopModules @ 0x1C01E0FBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01BF8A0);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01BF8A0);
  return result;
}
