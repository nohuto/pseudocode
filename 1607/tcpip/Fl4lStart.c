/*
 * XREFs of Fl4lStart @ 0x1C008F860
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C008F9A0 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01C8360);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01C8148, &stru_1C01C8148, &qword_1C01C8190);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
