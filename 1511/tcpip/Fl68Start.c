/*
 * XREFs of Fl68Start @ 0x1C00A3F00
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00A4018 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00A4220 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // edi

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01B6430 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01B6780, &stru_1C01B6780, &qword_1C01B67C8);
    if ( result >= 0 )
    {
      _InterlockedAdd(&FlpReferenceCount, 1u);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01B6518, &stru_1C01B6518, &qword_1C01B6560);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01B67C8);
        NmrWaitForProviderDeregisterComplete(qword_1C01B67C8);
        FlpDereferenceDriver();
        qword_1C01B67C8 = 0LL;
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
