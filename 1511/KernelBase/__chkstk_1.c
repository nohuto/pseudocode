/*
 * XREFs of __chkstk_1 @ 0x18007D130
 * Callers:
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     UrlFixupW @ 0x1800A3310 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800C1A90 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800C55A0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800C56D0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800C5DC0 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800C6130 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
