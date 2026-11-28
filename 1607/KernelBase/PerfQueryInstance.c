/*
 * XREFs of PerfQueryInstance @ 0x1800BED60
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x18006A978 (PerfpRegisterEventProvider.c)
 *     Template_qjzq @ 0x1800754AC (Template_qjzq.c)
 *     PerfpFindCounterSet @ 0x180075988 (PerfpFindCounterSet.c)
 *     PerfpDereferenceInstance @ 0x180075E10 (PerfpDereferenceInstance.c)
 *     PerfpLookupInstance @ 0x1800BF1C8 (PerfpLookupInstance.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  char v4; // bp
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  LPCGUID v14; // r9

  v4 = Id;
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
    v14 = (LPCGUID)&PerfNullGuid;
    if ( CounterSetGuid )
      v14 = CounterSetGuid;
    Template_qjzq(v8, &InstanceQueryFail, v10, (__int64)v14, Name, v4);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
