/*
 * XREFs of FlRdmaStart @ 0x1C00A3B20
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00A4220 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  if ( !MmIsThisAnNtAsSystem() )
    return 0;
  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01B7738, &stru_1C01B7738, &qword_1C01B7780);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
        return v1;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      _InterlockedExchangeAdd(&FlStartedModules, 0x100u);
      return 0;
    }
  }
  return result;
}
