/*
 * XREFs of Fl6lStart @ 0x1C00A41D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00A42C8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01B7640);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01B7428, &stru_1C01B7428, &qword_1C01B7470);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 2u);
    return 0;
  }
  return result;
}
