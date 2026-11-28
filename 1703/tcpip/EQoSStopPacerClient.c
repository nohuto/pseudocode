/*
 * XREFs of EQoSStopPacerClient @ 0x1C0207C2C
 * Callers:
 *     EQoSStopModules @ 0x1C02076A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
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
