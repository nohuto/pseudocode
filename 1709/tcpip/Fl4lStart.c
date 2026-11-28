/*
 * XREFs of Fl4lStart @ 0x1C00B6160
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00B62AC (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01EF670);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01EF458, &stru_1C01EF458, &qword_1C01EF4A0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
