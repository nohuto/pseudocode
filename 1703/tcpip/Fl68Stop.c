/*
 * XREFs of Fl68Stop @ 0x1C0195400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFF);
  NmrDeregisterProvider(qword_1C01DC5C0);
  return NmrDeregisterProvider(qword_1C01DC828);
}
