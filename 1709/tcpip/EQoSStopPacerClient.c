/*
 * XREFs of EQoSStopPacerClient @ 0x1C021AEEC
 * Callers:
 *     EQoSStopModules @ 0x1C021A964 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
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
