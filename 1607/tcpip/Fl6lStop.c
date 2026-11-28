/*
 * XREFs of Fl6lStop @ 0x1C018DF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_1C01C84A0);
}
