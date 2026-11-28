/*
 * XREFs of Fl6lStop @ 0x1C01969B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFE);
  return NmrDeregisterProvider(qword_1C01DD4D0);
}
