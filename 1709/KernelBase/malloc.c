/*
 * XREFs of malloc @ 0x18007BB68
 * Callers:
 *     _wsetargv @ 0x180084018 (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
