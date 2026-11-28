/*
 * XREFs of Fl48Start @ 0x1C00A51A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00A5230 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01DFA08 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01DCAE0, &stru_1C01DCAE0, &qword_1C01DCB28);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01DC878, &stru_1C01DC878, &qword_1C01DC8C0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01DCB28);
        NmrWaitForProviderDeregisterComplete(qword_1C01DCB28);
        FlpDereferenceDriver();
        qword_1C01DCB28 = 0LL;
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
