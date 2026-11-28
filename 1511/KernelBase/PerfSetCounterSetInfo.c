/*
 * XREFs of PerfSetCounterSetInfo @ 0x180064E50
 * Callers:
 *     <none>
 * Callees:
 *     Template_qjj @ 0x180006D2C (Template_qjj.c)
 *     PerfpAddCounterSet @ 0x180064EF8 (PerfpAddCounterSet.c)
 *     PerfpRegisterEventProvider @ 0x1800654A8 (PerfpRegisterEventProvider.c)
 */

ULONG __stdcall PerfSetCounterSetInfo(HANDLE ProviderHandle, PPERF_COUNTERSET_INFO Template, ULONG TemplateSize)
{
  unsigned __int64 v3; // rbx
  __int64 v6; // rdx
  unsigned __int64 NumCounters; // rcx
  ULONG result; // eax
  ULONG v9; // ebx
  char *v10; // r9
  PPERF_COUNTERSET_INFO v11; // rax

  v3 = TemplateSize;
  PerfpRegisterEventProvider();
  if ( ProviderHandle
    && Template
    && (unsigned int)v3 >= 0x28
    && (NumCounters = Template->NumCounters, (unsigned int)(NumCounters - 1) <= 0x7FFFFFD)
    && (NumCounters = 32 * NumCounters + 40, v3 >= NumCounters) )
  {
    result = PerfpAddCounterSet(ProviderHandle, Template);
    v9 = result;
    if ( !result )
      return result;
  }
  else
  {
    v9 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v10 = (char *)&PerfNullGuid;
    v11 = (PPERF_COUNTERSET_INFO)&PerfNullGuid;
    if ( Template )
      v11 = Template;
    if ( ProviderHandle )
      v10 = (char *)ProviderHandle + 16;
    Template_qjj(NumCounters, v6, v9, (__int64)v10, (__int64)v11);
  }
  return v9;
}
