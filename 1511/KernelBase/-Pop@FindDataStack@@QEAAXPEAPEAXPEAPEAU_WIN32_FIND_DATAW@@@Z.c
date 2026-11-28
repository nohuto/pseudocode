/*
 * XREFs of ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB8CC
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB308 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBA84 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FindDataStack::Pop(FindDataStack *this, void **a2, struct _WIN32_FIND_DATAW **a3)
{
  void *v3; // r8

  *a2 = *(void **)(*(_QWORD *)this + 8LL);
  *a3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
  v3 = *(void **)this;
  *(_QWORD *)this = **(_QWORD **)this;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
}
