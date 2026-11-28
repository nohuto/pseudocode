/*
 * XREFs of Fl48Stop @ 0x1C01954C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFF0);
  NmrDeregisterProvider(qword_1C01DC8C0);
  return NmrDeregisterProvider(qword_1C01DCB28);
}
