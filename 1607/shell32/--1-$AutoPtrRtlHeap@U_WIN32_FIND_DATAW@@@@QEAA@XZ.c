/*
 * XREFs of ??1?$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ @ 0x18052BCD0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18052C5E4 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeap<_WIN32_FIND_DATAW>::~AutoPtrRtlHeap<_WIN32_FIND_DATAW>(PVOID *a1)
{
  return AutoPtrRtlHeapDeallocate<unsigned short>(*a1);
}
