/*
 * XREFs of FlRdmaStop @ 0x1C01A8560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_1C01EEAD0);
  return NmrDeregisterProvider(qword_1C01EED38);
}
