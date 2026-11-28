/*
 * XREFs of sub_1800B5DF0 @ 0x1800B5DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1800B5DF0(__int64 a1, void *a2)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
