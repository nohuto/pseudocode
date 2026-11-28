/*
 * XREFs of ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055DB1C
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18055D57C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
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
