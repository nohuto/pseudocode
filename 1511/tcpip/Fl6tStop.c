/*
 * XREFs of Fl6tStop @ 0x1C017DE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFC);
  NmrDeregisterProvider(qword_1C01B6E60);
  return NmrDeregisterProvider(qword_1C01B70C8);
}
