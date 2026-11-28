/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18044E840
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x180447360 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x18043FB40 (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_StashPendingTrySetSize(RTL_SRWLOCK *this, __int32 a2, struct tagSIZE *a3)
{
  __m256i *Ptr; // rax
  __m256i *i; // rdx
  const char *v9; // r9
  __m256i v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int32 v12; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  if ( (unsigned int)NotesManager::_GetViewCount((NotesManager *)this) < 2 )
    return 2147549183LL;
  try
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13, this + 53);
    Ptr = (__m256i *)this[48].Ptr;
    for ( i = (__m256i *)this[47].Ptr; i != Ptr && a2 != i->m256i_i32[2]; i = (__m256i *)((char *)i + 36) )
      ;
    if ( i == Ptr )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
        (__int64)&this[47],
        &v12,
        a3);
    }
    else
    {
      v10.m256i_i64[0] = 0x1000000LL;
      v10.m256i_i32[2] = a2;
      *(__int64 *)((char *)&v10.m256i_i64[1] + 4) = 0LL;
      *(unsigned __int64 *)((char *)&v10.m256i_u64[2] + 4) = *(unsigned __int64 *)a3;
      v10.m256i_i32[7] = 0;
      *i = v10;
      i[1].m256i_i32[0] = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x114B,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v9);
  }
  return 0LL;
}
