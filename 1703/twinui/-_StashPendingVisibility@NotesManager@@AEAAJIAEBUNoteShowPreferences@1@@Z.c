/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803667DC
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAI@StashPendingVisibility@NotesManagerTraceLogging@@SA?AV01@AEAI@Z @ 0x180342624 (--$Start@AEAI@StashPendingVisibility@NotesManagerTraceLogging@@SA-AV01@AEAI@Z.c)
 *     ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x180343810 (--$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManage.c)
 *     ??1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344B90 (--1StashPendingVisibility@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingVisibility(
        NotesManager *this,
        unsigned int viewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *i; // rax
  HRESULT v8; // edx
  const char *v9; // r9
  unsigned int _V0; // [rsp+20h] [rbp-188h] BYREF
  NotesManager::PendingViewInfo *v12; // [rsp+28h] [rbp-180h]
  __int64 v13; // [rsp+30h] [rbp-178h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-170h]
  NotesManagerTraceLogging::StashPendingVisibility activity; // [rsp+40h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  v13 = -2LL;
  _V0 = viewId;
  NotesManagerTraceLogging::StashPendingVisibility::Start<unsigned int &>(&activity, &_V0, (bool)preferences);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v12 = i;
        if ( i == this->m_pendingInfos._Mylast )
          break;
        if ( viewId == i->m_viewId )
        {
          if ( i != this->m_pendingInfos._Mylast )
            goto LABEL_8;
          break;
        }
      }
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        &this->m_pendingInfos,
        &_V0,
        preferences);
LABEL_8:
      if ( this != (NotesManager *)-424LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x143Du,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = _V0;
      goto LABEL_11;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x142Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_11:
  NotesManagerTraceLogging::StashPendingVisibility::~StashPendingVisibility(&activity);
  return v6;
}
