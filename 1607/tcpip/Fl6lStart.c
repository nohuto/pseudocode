/*
 * XREFs of Fl6lStart @ 0x1C008F8B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C008F9A0 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01C8670);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01C8458, &stru_1C01C8458, &qword_1C01C84A0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
