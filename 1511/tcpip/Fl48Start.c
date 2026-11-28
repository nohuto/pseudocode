/*
 * XREFs of Fl48Start @ 0x1C00A3F90
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00A4018 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00A4220 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01B6428 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01B6A80, &stru_1C01B6A80, &qword_1C01B6AC8);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01B6818, &stru_1C01B6818, &qword_1C01B6860);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01B6AC8);
        NmrWaitForProviderDeregisterComplete(qword_1C01B6AC8);
        FlpDereferenceDriver();
        qword_1C01B6AC8 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        _InterlockedExchangeAdd(&FlStartedModules, 0x10u);
        return 0;
      }
    }
  }
  return result;
}
