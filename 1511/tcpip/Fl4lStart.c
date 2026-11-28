/*
 * XREFs of Fl4lStart @ 0x1C00A4180
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00A42C8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01B7330);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01B7118, &stru_1C01B7118, &qword_1C01B7160);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 0x20u);
    return 0;
  }
  return result;
}
