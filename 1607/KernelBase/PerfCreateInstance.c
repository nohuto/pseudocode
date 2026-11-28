/*
 * XREFs of PerfCreateInstance @ 0x180075730
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x18006A978 (PerfpRegisterEventProvider.c)
 *     Template_qjzq @ 0x1800754AC (Template_qjzq.c)
 *     PerfpCreateInstance @ 0x1800757F4 (PerfpCreateInstance.c)
 *     PerfpFindCounterSet @ 0x180075988 (PerfpFindCounterSet.c)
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
    Template_qjzq(v8, &InstanceCreateFail, v10, (__int64)v12, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
