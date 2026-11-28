/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055D81C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18055D550 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18055DBCC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  unsigned int v7; // edi
  struct _WIN32_FIND_DATAW *Heap; // rax
  struct _WIN32_FIND_DATAW *v9; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  RtlStringCchCatW(*((unsigned __int16 **)this + 1), (unsigned __int64)a2, L"\\*");
  *((_QWORD *)this + 2) += 2LL;
  v10 = -1LL;
  v7 = 14;
  Heap = (struct _WIN32_FIND_DATAW *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x250uLL);
  v9 = Heap;
  if ( Heap )
    v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, struct _WIN32_FIND_DATAW *))this + 7))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1),
           &v10,
           Heap);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v7 )
  {
    *a2 = (void *)v10;
    *a3 = v9;
    v9 = 0LL;
  }
  AutoPtrRtlHeapDeallocate<unsigned short>(v9);
  return v7;
}
