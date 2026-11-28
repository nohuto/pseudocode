/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18036649C
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18034A750 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@StashPendingSizeAndPosition@NotesManagerTraceLogging@@SA?AV01@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180342924 (--$Start@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@StashPendingSizeAndPosition@NotesManagerTraceLogging@@S.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803438EC (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344B40 (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        NotesManager *this,
        unsigned int viewId,
        const tagSIZE *size,
        const tagPOINT *position)
{
  unsigned int v8; // ebx
  NotesManager::PendingViewInfo *i; // rcx
  HRESULT v10; // edx
  const char *v11; // r9
  unsigned int _V0; // [rsp+20h] [rbp-198h] BYREF
  NotesManager::PendingViewInfo *v14; // [rsp+28h] [rbp-190h]
  __int64 v15; // [rsp+30h] [rbp-188h]
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-180h]
  NotesManagerTraceLogging::StashPendingSizeAndPosition activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  _V0 = viewId;
  NotesManagerTraceLogging::StashPendingSizeAndPosition::Start<unsigned int &,tagSIZE const &,tagPOINT const &>(
    &activity,
    &_V0,
    size,
    position);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    try
    {
      writeLock._psrwLock = &this->m_pendingInfosLock;
      AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
      for ( i = this->m_pendingInfos._Myfirst; ; ++i )
      {
        v14 = i;
        if ( i == this->m_pendingInfos._Mylast )
          goto LABEL_7;
        if ( viewId == i->m_viewId )
          break;
      }
      if ( i == this->m_pendingInfos._Mylast )
      {
LABEL_7:
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
          &this->m_pendingInfos,
          &_V0,
          size,
          position);
        goto LABEL_9;
      }
      i->m_pendingSizeAndPosition = 1;
      i->m_size = *size;
      i->m_position = *position;
LABEL_9:
      if ( this != (NotesManager *)-424LL )
        ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      _V0 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x145Au,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = _V0;
      goto LABEL_12;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
    v8 = 0;
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1447u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
LABEL_12:
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition(&activity);
  return v8;
}
