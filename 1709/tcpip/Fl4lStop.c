/*
 * XREFs of Fl4lStop @ 0x1C01A7D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  FlStartedModules &= ~0x20uLL;
  return NmrDeregisterProvider(qword_1C01EF4A0);
}
