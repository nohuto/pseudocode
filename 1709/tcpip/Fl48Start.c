/*
 * XREFs of Fl48Start @ 0x1C00B5EF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00B5F78 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00B6200 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01F19B8 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01EE9F0, &stru_1C01EE9F0, &qword_1C01EEA38);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01EE788, &stru_1C01EE788, &qword_1C01EE7D0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01EEA38);
        NmrWaitForProviderDeregisterComplete(qword_1C01EEA38);
        FlpDereferenceDriver();
        qword_1C01EEA38 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
    }
  }
  return result;
}
