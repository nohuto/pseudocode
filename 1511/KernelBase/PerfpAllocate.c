/*
 * XREFs of PerfpAllocate @ 0x180065160
 * Callers:
 *     PerfpCreateProvider @ 0x180064A78 (PerfpCreateProvider.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall PerfpAllocate(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
