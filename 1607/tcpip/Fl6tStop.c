/*
 * XREFs of Fl6tStop @ 0x1C018CEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01C7E90);
  return NmrDeregisterProvider(NmrProviderHandle);
}
