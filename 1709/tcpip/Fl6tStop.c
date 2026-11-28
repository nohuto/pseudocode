/*
 * XREFs of Fl6tStop @ 0x1C01A6CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_1C01EF1A0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
