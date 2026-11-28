/*
 * XREFs of PerfCreateInstance @ 0x180081E10
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCreateInstance @ 0x180081E9C (PerfpCreateInstance.c)
 *     PerfpRegisterEventProvider @ 0x18008261C (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x180082670 (PerfpFindCounterSet.c)
 *     Template_qjzq @ 0x1800D196C (Template_qjzq.c)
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
  struct _PERF_COUNTERSET_INSTANCE *v12; // [rsp+40h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = PerfpFindCounterSet(ProviderHandle, CounterSetGuid);
    if ( CounterSet )
    {
      v10 = PerfpCreateInstance(&v12, CounterSet, Name, Id);
      if ( !v10 )
        return v12;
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
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    Template_qjzq(v8, &InstanceCreateFail, v10, CounterSetGuid, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
