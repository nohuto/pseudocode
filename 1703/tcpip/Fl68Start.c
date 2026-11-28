/*
 * XREFs of Fl68Start @ 0x1C00A5100
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00A5230 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // edi

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01DFA10 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01DC7E0, &stru_1C01DC7E0, &qword_1C01DC828);
    if ( result >= 0 )
    {
      _InterlockedAdd(&FlpReferenceCount, 1u);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01DC578, &stru_1C01DC578, &qword_1C01DC5C0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01DC828);
        NmrWaitForProviderDeregisterComplete(qword_1C01DC828);
        FlpDereferenceDriver();
        qword_1C01DC828 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedAdd(&FlpReferenceCount, 1u);
        _InterlockedExchangeAdd(&FlStartedModules, 1u);
        return 0;
      }
    }
  }
  return result;
}
