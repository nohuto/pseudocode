/*
 * XREFs of Fl48Start @ 0x1C008F5F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C008F674 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C008F8F8 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01CA8D8 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01C7AB0, &stru_1C01C7AB0, &qword_1C01C7AF8);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01C7848, &stru_1C01C7848, &qword_1C01C7890);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01C7AF8);
        NmrWaitForProviderDeregisterComplete(qword_1C01C7AF8);
        FlpDereferenceDriver();
        qword_1C01C7AF8 = 0LL;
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
