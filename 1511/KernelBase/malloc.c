/*
 * XREFs of malloc @ 0x180070DDC
 * Callers:
 *     _wsetargv @ 0x180079FAC (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
