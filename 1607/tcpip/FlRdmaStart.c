/*
 * XREFs of FlRdmaStart @ 0x1C008F7E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C008F8F8 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C01C89D0, &stru_1C01C89D0, &qword_1C01C8A18);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01C8768, &stru_1C01C8768, &qword_1C01C87B0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01C8A18);
        NmrWaitForProviderDeregisterComplete(qword_1C01C8A18);
        FlpDereferenceDriver();
        qword_1C01C8A18 = 0LL;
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
