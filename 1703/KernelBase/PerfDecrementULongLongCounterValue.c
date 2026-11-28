/*
 * XREFs of PerfDecrementULongLongCounterValue @ 0x1800D16F0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpGetBufferPointer @ 0x18008258C (PerfpGetBufferPointer.c)
 *     PerfpRegisterEventProvider @ 0x18008261C (PerfpRegisterEventProvider.c)
 *     Template_qjzqq @ 0x1800D1A24 (Template_qjzqq.c)
 */

ULONG __stdcall PerfDecrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  int v8; // edx
  int v9; // ecx
  ULONG BufferPointer; // ebx
  volatile signed __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, (__int64)Instance, CounterId);
    if ( !BufferPointer )
    {
      _InterlockedExchangeAdd64(v12, -(__int64)Value);
      return 0;
    }
  }
  else
  {
    BufferPointer = 87;
  }
  if ( Instance )
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      Template_qjzqq(
        (_DWORD)Instance + Instance->InstanceNameOffset,
        v8,
        BufferPointer,
        (_DWORD)Instance,
        (__int64)Instance + Instance->InstanceNameOffset,
        Instance->InstanceId,
        CounterId);
  }
  else if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    Template_qjzqq(v9, v8, BufferPointer, (unsigned int)&PerfNullGuid, 0LL, 0, CounterId);
  }
  return BufferPointer;
}
