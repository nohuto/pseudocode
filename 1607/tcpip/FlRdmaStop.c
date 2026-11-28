/*
 * XREFs of FlRdmaStop @ 0x1C018E670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01C87B0);
  return NmrDeregisterProvider(qword_1C01C8A18);
}
