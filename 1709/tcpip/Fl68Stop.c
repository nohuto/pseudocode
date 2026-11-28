/*
 * XREFs of Fl68Stop @ 0x1C01A6950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C01EE4D0);
  return NmrDeregisterProvider(qword_1C01EE738);
}
