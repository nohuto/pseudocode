/*
 * XREFs of FlRdmaStop @ 0x1C017EFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFF00);
  NmrDeregisterProvider(qword_1C01B7780);
  return NmrDeregisterProvider(NmrProviderHandle);
}
