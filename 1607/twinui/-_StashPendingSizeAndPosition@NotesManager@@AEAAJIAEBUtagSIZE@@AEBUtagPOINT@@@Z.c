/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18044E738
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x180445100 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18043FBAC (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  char *Ptr; // rax
  char *i; // rdx
  const char *v11; // r9
  RTL_SRWLOCK *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v12[1] = (RTL_SRWLOCK *)-2LL;
  if ( (unsigned int)NotesManager::_GetViewCount((NotesManager *)this) < 2 )
    return 2147549183LL;
  try
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v12, this + 53);
    Ptr = (char *)this[48].Ptr;
    for ( i = (char *)this[47].Ptr; i != Ptr && a2 != *((_DWORD *)i + 2); i += 36 )
      ;
    if ( i == Ptr )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        (__int64)&this[47],
        &v14,
        a3,
        (__int64 *)a4);
    }
    else
    {
      *i = 1;
      *(struct tagSIZE *)(i + 12) = *a3;
      *(struct tagPOINT *)(i + 28) = *a4;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1112,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v11);
  }
  return 0LL;
}
