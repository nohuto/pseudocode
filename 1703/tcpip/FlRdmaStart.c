/*
 * XREFs of FlRdmaStart @ 0x1C00A53A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01DDA00, &stru_1C01DDA00, &qword_1C01DDA48);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01DD798, &stru_1C01DD798, &qword_1C01DD7E0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01DDA48);
        NmrWaitForProviderDeregisterComplete(qword_1C01DDA48);
        FlpDereferenceDriver();
        qword_1C01DDA48 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        _InterlockedExchangeAdd(&FlStartedModules, 0x100u);
        return 0;
      }
    }
  }
  return result;
}
