/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJI@Z @ 0x18044E964
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1804451F0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044CCD8 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_StashPendingVisibility(RTL_SRWLOCK *this, int a2)
{
  PVOID Ptr; // rax
  __int64 *v6; // rbx
  __int64 i; // rcx
  __int64 v8; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)NotesManager::_GetViewCount((NotesManager *)this) < 2 )
    return 2147549183LL;
  try
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v11, this + 53);
    Ptr = this[48].Ptr;
    v6 = (__int64 *)&this[47];
    for ( i = *v6; (PVOID)i != Ptr && a2 != *(_DWORD *)(i + 8); i += 36LL )
      ;
    if ( (PVOID)i == Ptr )
    {
      if ( v6[1] == v6[2] )
        std::vector<NotesManager::PendingViewInfo>::_Reserve(v6);
      v8 = v6[1];
      if ( v8 )
      {
        *(_QWORD *)v8 = 0LL;
        *(_DWORD *)(v8 + 8) = a2;
        *(_QWORD *)(v8 + 12) = 0LL;
        *(_QWORD *)(v8 + 20) = 0LL;
        *(_QWORD *)(v8 + 28) = 0LL;
      }
      v6[1] += 36LL;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F6,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v9);
  }
  return 0LL;
}
