/*
 * XREFs of Fl68Stop @ 0x1C018CB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_1C01C7590);
  return NmrDeregisterProvider(qword_1C01C77F8);
}
