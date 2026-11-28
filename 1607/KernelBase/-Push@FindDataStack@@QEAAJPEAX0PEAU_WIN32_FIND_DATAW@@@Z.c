/*
 * XREFs of ?Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBC70
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBDF8 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindDataStack::Push(FindDataStack *this, void *a2, void *a3, struct _WIN32_FIND_DATAW *a4)
{
  _QWORD *Heap; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( !Heap )
    return 14LL;
  *Heap = 0LL;
  Heap[1] = a2;
  Heap[2] = a3;
  Heap[3] = a4;
  if ( *(_QWORD *)this )
    *Heap = *(_QWORD *)this;
  *(_QWORD *)this = Heap;
  return 0LL;
}
