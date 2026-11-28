/*
 * XREFs of PerfQueryInstance @ 0x1800D17C0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpDereferenceInstance @ 0x180081BC4 (PerfpDereferenceInstance.c)
 *     PerfpRegisterEventProvider @ 0x18008261C (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x180082670 (PerfpFindCounterSet.c)
 *     Template_qjzq @ 0x1800D196C (Template_qjzq.c)
 *     PerfpLookupInstance @ 0x1800D1FB4 (PerfpLookupInstance.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = (_RTL_SRWLOCK *)PerfpFindCounterSet((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( CounterSet )
    {
      v11 = (__int64 *)PerfpLookupInstance(CounterSet);
      v12 = v11;
      if ( v11 )
      {
        PerfpDereferenceInstance(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    Template_qjzq(v8, &InstanceQueryFail, v10, CounterSetGuid, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
