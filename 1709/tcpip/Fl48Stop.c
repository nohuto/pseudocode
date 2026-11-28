/*
 * XREFs of Fl48Stop @ 0x1C01A6A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_1C01EE7D0);
  return NmrDeregisterProvider(qword_1C01EEA38);
}
