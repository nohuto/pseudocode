/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18036661C
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18035C9B0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEBUtagSIZE@@@StashPendingTrySetSize@NotesManagerTraceLogging@@SA?AV01@AEAIAEBUtagSIZE@@@Z @ 0x1803428D4 (--$Start@AEAIAEBUtagSIZE@@@StashPendingTrySetSize@NotesManagerTraceLogging@@SA-AV01@AEAIAEBUtagS.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x18034387C (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344B68 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingTrySetSize(NotesManager *this, unsigned int viewId, const tagSIZE *size)
{
  unsigned int v6; // ebx
  NotesManager::PendingViewInfo *i; // rcx
  HRESULT v8; // edx
  const char *v9; // r9
  unsigned int _V0; // [rsp+20h] [rbp-1B8h] BYREF
  __int128 v12; // [rsp+28h] [rbp-1B0h]
  __int128 v13; // [rsp+38h] [rbp-1A0h]
  tagPOINT v14; // [rsp+48h] [rbp-190h]
  NotesManager::PendingViewInfo *v15; // [rsp+50h] [rbp-188h]
  __int64 v16; // [rsp+58h] [rbp-180h]
  CAutoSRWExclusiveLock writeLock; // [rsp+60h] [rbp-178h]
  NotesManagerTraceLogging::StashPendingTrySetSize activity; // [rsp+70h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+0h]

  v16 = -2LL;
  _V0 = viewId;
  NotesManagerTraceLogging::StashPendingTrySetSize::Start<unsigned int &,tagSIZE const &>(&activity, &_V0, size);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v15 = i;
        if ( i == this->m_pendingInfos._Mylast )
          goto LABEL_7;
        if ( viewId == i->m_viewId )
          break;
      }
      if ( i == this->m_pendingInfos._Mylast )
      {
LABEL_7:
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          &this->m_pendingInfos,
          &_V0,
          size);
        goto LABEL_9;
      }
      v8 = 0;
      LODWORD(v12) = 0x1000000;
      WORD2(v12) = 1;
      DWORD2(v12) = 0;
      HIDWORD(v12) = viewId;
      *(_QWORD *)&v13 = 0LL;
      *((tagSIZE *)&v13 + 1) = *size;
      v14 = 0LL;
      *(_OWORD *)&i->m_pendingSizeAndPosition = v12;
      *(_OWORD *)&i->m_size.cx = v13;
      i->m_position = v14;
LABEL_9:
      if ( this != (NotesManager *)-424LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x1498u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = _V0;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1484u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(&activity);
  return v6;
}
