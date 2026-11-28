/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Start@$$V@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342464 (--$Start@$$V@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_NAEB_NAEA_N@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_N1AEA_N@Z @ 0x180342CE8 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_NAEB_NAEA_N@SetWindowVi.c)
 *     ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344A00 (--1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344A28 (--1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180351720 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1803619E0 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180362290 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        NotesManager::ViewInfo *viewInfo,
        bool show,
        const NotesManager::NoteShowPreferences *preferences,
        bool setNoteFocussedViewIfNeeded)
{
  unsigned int v8; // edi
  bool *p_m_userSpecified; // rbx
  bool v10; // r12
  bool v11; // r15
  IApplicationFrameWrapper *v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // ebx
  unsigned int v15; // edx
  const char *v16; // r9
  HRESULT v17; // eax
  HRESULT v19; // eax
  HRESULT v20; // edx
  unsigned int v21; // ebx
  HWND__ *hwnd; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // [rsp+48h] [rbp-C0h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+50h] [rbp-B8h]
  CSRWLock *p_m_viewToFocusLock; // [rsp+58h] [rbp-B0h]
  NotesManagerTraceLogging::SetWindowVisibilityInternalShow activity; // [rsp+60h] [rbp-A8h] BYREF
  NotesManagerTraceLogging::SetWindowVisibilityInternalHide result; // [rsp+1A8h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+330h] [rbp+228h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  v8 = 0;
  if ( show )
  {
    ptr = viewInfo->m_view.ptr_;
    p_m_userSpecified = &preferences->m_userSpecified;
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,bool const &,bool const &,bool &>(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
      &ptr,
      &preferences->m_focusNote,
      &preferences->m_userSpecified,
      &setNoteFocussedViewIfNeeded);
    if ( this->m_stickyNotesRS2FeaturesEnabled )
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_defaultFocus, !*p_m_userSpecified);
    v10 = 0;
    if ( this->m_stickyNotesRS2FeaturesEnabled
      && setNoteFocussedViewIfNeeded
      && *p_m_userSpecified
      && preferences->m_focusNote )
    {
      v10 = 1;
      p_m_viewToFocusLock = &this->m_viewToFocusLock;
      AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(
        (Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_viewToFocus,
        (const Microsoft::WRL::ComPtr<IAppLayout> *)&viewInfo->m_view);
      if ( this != (NotesManager *)-584LL )
        ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
    }
    activity.__vftable = (NotesManagerTraceLogging::SetWindowVisibilityInternalShow_vtbl *)&viewInfo->m_lock;
    AcquireSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
    viewInfo->m_userRequestedShow = 1;
    if ( !viewInfo->m_isReadyForShow )
    {
      NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
        0LL,
        0,
        0,
        v10);
      if ( viewInfo != (NotesManager::ViewInfo *)-56LL )
        ReleaseSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
      goto LABEL_29;
    }
    if ( viewInfo != (NotesManager::ViewInfo *)-56LL )
      ReleaseSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
    v11 = 0;
    hWnd = 0LL;
    if ( !this->m_stickyNotesRS2FeaturesEnabled
      || (_m_prefetchw(&viewInfo->m_defaultFocus),
          _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0))
      || NotesManager::_NeedsFocus(this, viewInfo) )
    {
      hwnd = 0LL;
      v12 = viewInfo->m_frameWrapper.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hwnd);
      v13 = v12->GetFrame(v12, (IApplicationFrame **)&hwnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3781;
LABEL_22:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hwnd);
LABEL_28:
        v8 = v14;
LABEL_29:
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
        return v8;
      }
      v13 = (*(__int64 (__fastcall **)(HWND__ *, HWND *))(*(_QWORD *)hwnd + 24LL))(hwnd, &hWnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3783;
        goto LABEL_22;
      }
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xEC8u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      v11 = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hwnd);
    }
    v17 = NotesManager::_ShowView(this, viewInfo);
    v14 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECEu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v17);
      goto LABEL_28;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
      hWnd,
      v11,
      1,
      v10);
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
  }
  else
  {
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::Start<>(&result, (__int64)viewInfo, 0);
    v19 = NotesManager::_HideView(viewInfo);
    v21 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xED7u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v19);
      NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide(&result);
      return v21;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&result, v20);
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide(&result);
  }
  return 0LL;
}
