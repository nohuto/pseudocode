/*
 * XREFs of Fl4tStart @ 0x1C00A5320
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00A54D4 (FlpInitializeProviderState.c)
 */

NTSTATUS Fl4tStart()
{
  NTSTATUS result; // eax

  result = FlpInitializeProviderState(&Fl4tpProviderState);
  if ( result >= 0 )
  {
    Fl4tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144286278LL, 0LL);
    if ( Fl4tpDlAddressBlockPool )
    {
      result = NmrRegisterProvider(&stru_1C01DCB78, &stru_1C01DCB78, &qword_1C01DCBC0);
      if ( result >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        _InterlockedExchangeAdd(&FlStartedModules, 0x40u);
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  return result;
}
