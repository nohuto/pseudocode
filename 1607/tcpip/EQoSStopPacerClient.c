/*
 * XREFs of EQoSStopPacerClient @ 0x1C01F2580
 * Callers:
 *     EQoSStopModules @ 0x1C01F201C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(NmrClientHandle);
  result = NmrWaitForClientDeregisterComplete(NmrClientHandle);
  NmrClientHandle = 0LL;
  return result;
}
