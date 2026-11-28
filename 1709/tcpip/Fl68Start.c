/*
 * XREFs of Fl68Start @ 0x1C00B5E60
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00B5F78 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00B6200 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01F19C0 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01EE6F0, &stru_1C01EE6F0, &qword_1C01EE738);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01EE488, &stru_1C01EE488, &qword_1C01EE4D0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01EE738);
        NmrWaitForProviderDeregisterComplete(qword_1C01EE738);
        FlpDereferenceDriver();
        qword_1C01EE738 = 0LL;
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
