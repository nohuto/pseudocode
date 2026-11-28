/*
 * XREFs of FlRdmaStart @ 0x1C00B60E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00B6200 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01EECF0, &stru_1C01EECF0, &qword_1C01EED38);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01EEA88, &stru_1C01EEA88, &qword_1C01EEAD0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01EED38);
        NmrWaitForProviderDeregisterComplete(qword_1C01EED38);
        FlpDereferenceDriver();
        qword_1C01EED38 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
    }
  }
  return result;
}
