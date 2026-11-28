/*
 * XREFs of Fl48Stop @ 0x1C017DC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFF0);
  NmrDeregisterProvider(qword_1C01B6860);
  return NmrDeregisterProvider(qword_1C01B6AC8);
}
