/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365A80 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@HandleViewPendingWork@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B04 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@HandleViewPendingWork@Note.c)
 *     ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344390 (--1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180364888 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_HandleViewPendingWork(NotesManager *this, NotesManager::ViewInfo *viewInfo, bool a3)
{
  HWND__ *v5; // r14
  unsigned int v6; // edi
  NotesManager::PendingViewInfo *Mylast; // rax
  NotesManager::PendingViewInfo *i; // rdx
  NotesManager *v9; // rcx
  NotesManager::PendingViewInfo *v10; // rdx
  NotesManager::PendingViewInfo *v11; // rax
  HRESULT v12; // ebx
  unsigned int v13; // edx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // edx
  HRESULT v17; // ebx
  NotesManager::PendingViewInfo pendingInfo; // [rsp+28h] [rbp-E0h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+50h] [rbp-B8h]
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // [rsp+58h] [rbp-B0h] BYREF
  NotesManagerTraceLogging::HandleViewPendingWork activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  activity.__vftable = (NotesManagerTraceLogging::HandleViewPendingWork_vtbl *)-2LL;
  ptr = viewInfo->m_view.ptr_;
  NotesManagerTraceLogging::HandleViewPendingWork::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
    (NotesManagerTraceLogging::HandleViewPendingWork *)&activity.m_callbackHolder,
    &ptr,
    a3);
  v5 = anonymous_namespace_::WindowFromViewWrapper(viewInfo->m_view.ptr_);
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14A1u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_29;
  }
  *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = 1;
  pendingInfo.m_anchorViewId = 0;
  LOWORD(pendingInfo.m_viewId) = 1;
  memset(&pendingInfo.m_size, 0, 24);
  writeLock._psrwLock = 0LL;
  ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this->m_pendingInfosLock;
  AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
  Mylast = this->m_pendingInfos._Mylast;
  for ( i = this->m_pendingInfos._Myfirst; i != Mylast && v5 != (HWND__ *)~i->m_viewId; ++i )
    ;
  if ( i != Mylast )
  {
    *(_OWORD *)&pendingInfo.m_anchorViewId = *(_OWORD *)&i->m_pendingSizeAndPosition;
    *(_OWORD *)&pendingInfo.m_trySetSize.cx = *(_OWORD *)&i->m_size.cx;
    writeLock._psrwLock = (CSRWLock *)i->m_position;
    v9 = (NotesManager *)Mylast;
    v10 = i + 1;
    if ( v10 != Mylast )
    {
      v11 = v10 - 1;
      do
      {
        *(_OWORD *)&v11->m_pendingSizeAndPosition = *(_OWORD *)&v10->m_pendingSizeAndPosition;
        *(_OWORD *)&v11->m_size.cx = *(_OWORD *)&v10->m_size.cx;
        v11->m_position = v10->m_position;
        ++v10;
        ++v11;
      }
      while ( v10 != (NotesManager::PendingViewInfo *)v9 );
    }
    --this->m_pendingInfos._Mylast;
    if ( this != (NotesManager *)-424LL )
      ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    if ( LOBYTE(pendingInfo.m_anchorViewId) )
    {
      v12 = NotesManager::_SetViewSizeAndPosition(
              this,
              pendingInfo.m_size.cy,
              pendingInfo.m_trySetSize,
              (tagPOINT)writeLock._psrwLock);
      if ( v12 < 0 )
      {
        v13 = 5305;
LABEL_27:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12);
        v6 = v12;
        goto LABEL_29;
      }
    }
    else
    {
      if ( HIBYTE(pendingInfo.m_anchorViewId) )
      {
        v14 = NotesManager::_TrySetSize(v9, viewInfo, (const tagSIZE *)&pendingInfo.m_position, 0LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x14BFu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v14);
      }
      if ( BYTE2(pendingInfo.m_anchorViewId) )
      {
        *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = pendingInfo.m_viewId;
        v15 = NotesManager::_ShowAsStandalone(
                this,
                viewInfo,
                pendingInfo.m_size.cx,
                (const NotesManager::NoteShowPreferences *)&pendingInfo);
        v17 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x14C5u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
        if ( !v17 )
          goto LABEL_28;
      }
    }
    *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = pendingInfo.m_viewId;
    v12 = NotesManager::_SetWindowVisibility(
            this,
            pendingInfo.m_size.cy,
            1,
            (const NotesManager::NoteShowPreferences *)&pendingInfo);
    if ( v12 < 0 )
    {
      v13 = 5324;
      goto LABEL_27;
    }
LABEL_28:
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v16);
    goto LABEL_29;
  }
  if ( this != (NotesManager *)-424LL )
    ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
LABEL_29:
  NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork((NotesManagerTraceLogging::HandleViewPendingWork *)&activity.m_callbackHolder);
  return v6;
}
