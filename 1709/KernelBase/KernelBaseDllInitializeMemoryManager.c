/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x18002CDA8
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18002CF7C (_KernelBaseBaseDllInitialize.c)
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
  qword_180232070 = SystemRangeStart;
  xmmword_180232060 = v1;
  return result;
}
