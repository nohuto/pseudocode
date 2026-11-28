/*
 * XREFs of PerfSetCounterRefValue @ 0x180072F70
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x1800654A8 (PerfpRegisterEventProvider.c)
 *     PerfpGetBufferPointer @ 0x180072FF0 (PerfpGetBufferPointer.c)
 *     Template_qjzqq @ 0x1800BE9F4 (Template_qjzqq.c)
 */

ULONG __stdcall PerfSetCounterRefValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        PVOID Address)
{
  int v8; // edx
  int v9; // ecx
  ULONG BufferPointer; // ebx
  PVOID *v12; // [rsp+50h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( Provider && Instance && Address )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, Instance, CounterId, 0LL);
    if ( !BufferPointer )
    {
      *v12 = Address;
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
