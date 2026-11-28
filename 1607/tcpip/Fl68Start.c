/*
 * XREFs of Fl68Start @ 0x1C008F560
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C008F674 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C008F8F8 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01CA8E0 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01C77B0, &stru_1C01C77B0, &qword_1C01C77F8);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01C7548, &stru_1C01C7548, &qword_1C01C7590);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01C77F8);
        NmrWaitForProviderDeregisterComplete(qword_1C01C77F8);
        FlpDereferenceDriver();
        qword_1C01C77F8 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
    }
  }
  return result;
}
