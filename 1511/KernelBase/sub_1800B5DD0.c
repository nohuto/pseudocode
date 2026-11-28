/*
 * XREFs of sub_1800B5DD0 @ 0x1800B5DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_1800B5DD0(__int64 a1, unsigned int a2)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
