/*
 * XREFs of Fl68Stop @ 0x1C017DB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFF);
  NmrDeregisterProvider(qword_1C01B6560);
  return NmrDeregisterProvider(qword_1C01B67C8);
}
