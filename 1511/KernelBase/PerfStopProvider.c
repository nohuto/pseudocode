/*
 * XREFs of PerfStopProvider @ 0x1800648D0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x180064900 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x1800654A8 (PerfpRegisterEventProvider.c)
 *     Template_qj @ 0x1800BE8CC (Template_qj.c)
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
