/*
 * XREFs of EQoSStopPacerClient @ 0x1C01E1518
 * Callers:
 *     EQoSStopModules @ 0x1C01E0FBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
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
