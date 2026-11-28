/*
 * XREFs of Fl6lStop @ 0x1C017E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFE);
  return NmrDeregisterProvider(qword_1C01B7470);
}
