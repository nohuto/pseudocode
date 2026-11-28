/*
 * XREFs of PerfStartProviderEx @ 0x180064A00
 * Callers:
 *     PerfStartProvider @ 0x1800740B0 (PerfStartProvider.c)
 * Callees:
 *     PerfpCreateProvider @ 0x180064A78 (PerfpCreateProvider.c)
 *     PerfpRegisterEventProvider @ 0x1800654A8 (PerfpRegisterEventProvider.c)
 *     Template_qj @ 0x1800BE8CC (Template_qj.c)
 */

ULONG __stdcall PerfStartProviderEx(LPGUID ProviderGuid, PPERF_PROVIDER_CONTEXT ProviderContext, PHANDLE Provider)
{
  __int64 v6; // rcx
  ULONG v7; // ebx
  LPGUID v9; // r9
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderGuid && Provider && (!ProviderContext || ProviderContext->ContextSize >= 0x28) )
  {
    v7 = PerfpCreateProvider(&v10, ProviderGuid, ProviderContext);
    if ( !v7 )
    {
      *Provider = v10;
      return 0;
    }
  }
  else
  {
    v7 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v9 = (LPGUID)&PerfNullGuid;
    if ( ProviderGuid )
      v9 = ProviderGuid;
    Template_qj(v6, &ProviderRegisterFail, v7, v9);
  }
  return v7;
}
