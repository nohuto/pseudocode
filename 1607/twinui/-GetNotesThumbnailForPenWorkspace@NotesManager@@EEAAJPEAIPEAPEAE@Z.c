/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x180442220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180440040 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *a2,
        unsigned __int8 **a3)
{
  unsigned int v6; // ebx
  size_t v7; // rdi
  unsigned __int8 *v8; // rax
  void *v9; // rcx
  int v11; // [rsp+28h] [rbp-30h] BYREF
  void *pv; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF
  void **p_pv; // [rsp+68h] [rbp+10h]

  *a2 = 0;
  *a3 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v14, (RTL_SRWLOCK *)this + 51);
  if ( *((_QWORD *)this + 53) )
  {
    v7 = *((unsigned int *)this + 104);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
      (SpatialDataReadWriteUtils::CoMemoryBuffer *)&v11,
      *((_DWORD *)this + 104));
    if ( pv )
    {
      memcpy_0(pv, *((const void **)this + 53), v7);
      *a2 = v7;
      v11 = 0;
      v8 = (unsigned __int8 *)pv;
      pv = 0LL;
      *a3 = v8;
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x947,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
    }
    p_pv = &pv;
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  else
  {
    v6 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  return v6;
}
