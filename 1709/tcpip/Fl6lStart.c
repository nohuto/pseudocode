/*
 * XREFs of Fl6lStart @ 0x1C00B61B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00B62AC (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01EF980);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01EF768, &stru_1C01EF768, &qword_1C01EF7B0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
