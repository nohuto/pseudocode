/*
 * XREFs of Fl6tStop @ 0x1C0195770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFC);
  NmrDeregisterProvider(qword_1C01DCEC0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
