/*
 * XREFs of malloc @ 0x180073E4C
 * Callers:
 *     _wsetargv @ 0x18007A1BC (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
