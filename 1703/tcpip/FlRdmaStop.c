/*
 * XREFs of FlRdmaStop @ 0x1C0197180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFF00);
  NmrDeregisterProvider(qword_1C01DD7E0);
  return NmrDeregisterProvider(qword_1C01DDA48);
}
