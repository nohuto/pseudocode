/*
 * XREFs of PerfStopProvider @ 0x18007F3B0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseProvider @ 0x18007F3D8 (PerfpCloseProvider.c)
 *     PerfpRegisterEventProvider @ 0x18007FED8 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qj @ 0x1800DA8F4 (McTemplateU0qj.c)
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
      McTemplateU0qj(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
