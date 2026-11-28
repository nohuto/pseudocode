/*
 * XREFs of PerfStopProvider @ 0x180069FC0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x180069FF0 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x18006A978 (PerfpRegisterEventProvider.c)
 *     Template_qj @ 0x1800BEEF8 (Template_qj.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      Template_qj(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
