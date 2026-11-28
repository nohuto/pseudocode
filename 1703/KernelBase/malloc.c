/*
 * XREFs of malloc @ 0x180075AE8
 * Callers:
 *     _wsetargv @ 0x1800868B8 (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
