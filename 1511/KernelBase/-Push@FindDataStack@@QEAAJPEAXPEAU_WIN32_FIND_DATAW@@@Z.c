/*
 * XREFs of ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB908
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBA84 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindDataStack::Push(FindDataStack *this, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  _QWORD *Heap; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( !Heap )
    return 14LL;
  *Heap = 0LL;
  Heap[1] = a2;
  Heap[2] = a3;
  if ( *(_QWORD *)this )
    *Heap = *(_QWORD *)this;
  *(_QWORD *)this = Heap;
  return 0LL;
}
