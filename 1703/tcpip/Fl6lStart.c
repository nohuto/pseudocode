/*
 * XREFs of Fl6lStart @ 0x1C00A5480
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00A5580 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01DD6A0);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01DD488, &stru_1C01DD488, &qword_1C01DD4D0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 2u);
    return 0;
  }
  return result;
}
