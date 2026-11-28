/*
 * XREFs of EQoSStopUnifiedProvider @ 0x1C0207BFC
 * Callers:
 *     EQoSStopModules @ 0x1C02076A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C01E5F00);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_1C01E5F00);
  return result;
}
