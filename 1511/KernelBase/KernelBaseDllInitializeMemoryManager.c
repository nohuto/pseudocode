/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x18002C86C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18002BBC0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 KernelBaseDllInitializeMemoryManager()
{
  __int64 result; // rax
  __int128 v1; // [rsp+20h] [rbp-28h]
  __int64 SystemInformation; // [rsp+50h] [rbp+8h] BYREF

  BaseHeap = NtCurrentPeb()->ProcessHeap;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    SystemRangeStart = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &BaseHeapHandleTable);
  *(_QWORD *)&v1 = BaseHeap;
  result = SystemRangeStart;
  *((_QWORD *)&v1 + 1) = &BaseHeapHandleTable;
  qword_1801C0DF0 = SystemRangeStart;
  xmmword_1801C0DE0 = v1;
  return result;
}
