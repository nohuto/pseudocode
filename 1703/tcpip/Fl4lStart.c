/*
 * XREFs of Fl4lStart @ 0x1C00A5420
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00A5580 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01DD390);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01DD178, &stru_1C01DD178, &qword_1C01DD1C0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 0x20u);
    return 0;
  }
  return result;
}
