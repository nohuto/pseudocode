/*
 * XREFs of PerfCreateInstance @ 0x180064BC0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCreateInstance @ 0x180064C50 (PerfpCreateInstance.c)
 *     PerfpRegisterEventProvider @ 0x1800654A8 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x180065500 (PerfpFindCounterSet.c)
 *     Template_qjzq @ 0x1800BE93C (Template_qjzq.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfCreateInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  __int64 CounterSet; // rax
  ULONG v10; // ebx
  LPCGUID v12; // r9
  struct _PERF_COUNTERSET_INSTANCE *v13; // [rsp+40h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = PerfpFindCounterSet(ProviderHandle, CounterSetGuid);
    if ( CounterSet )
    {
      v10 = PerfpCreateInstance(&v13, CounterSet, Name, Id);
      if ( !v10 )
        return v13;
    }
    else
    {
      v10 = 1168;
    }
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v12 = (LPCGUID)&PerfNullGuid;
    if ( CounterSetGuid )
      v12 = CounterSetGuid;
    Template_qjzq(v8, &InstanceCreateFail, v10, v12, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
