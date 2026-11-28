/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJII@Z @ 0x18044E650
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1804452B0 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$emplace_back@AEAIAEAI@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0@Z @ 0x18043FAD4 (--$emplace_back@AEAIAEAI@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(RTL_SRWLOCK *this, int a2, int a3)
{
  _DWORD *Ptr; // rax
  _DWORD *i; // rdx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  if ( (unsigned int)NotesManager::_GetViewCount((NotesManager *)this) < 2 )
    return 2147549183LL;
  try
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13, this + 53);
    Ptr = this[48].Ptr;
    for ( i = this[47].Ptr; i != Ptr && a2 != i[2]; i += 9 )
      ;
    if ( i == Ptr )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &>(
        (__int64)&this[47],
        &v11,
        &v12);
    }
    else
    {
      *(_BYTE *)i = 0;
      *((_BYTE *)i + 2) = 1;
      i[1] = a3;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x112E,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v9);
  }
  return 0LL;
}
