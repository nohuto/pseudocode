/*
 * XREFs of Fl48Stop @ 0x1C018CC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C01C7890);
  return NmrDeregisterProvider(qword_1C01C7AF8);
}
