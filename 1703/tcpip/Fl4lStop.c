/*
 * XREFs of Fl4lStop @ 0x1C0196950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFE0);
  return NmrDeregisterProvider(qword_1C01DD1C0);
}
