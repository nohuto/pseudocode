/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180365338 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180274B14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAIAEB_NAEB_N@ShowAsStandaloneInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAIAEB_N2@Z @ 0x180342BC4 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAIAEB_NAEB_N@ShowAsStanda.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344A78 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180347000 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x180347E48 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18035FFC0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180360430 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180363B2C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180364888 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        NotesManager::ViewInfo *viewInfo,
        unsigned int anchorViewId,
        NotesManager::NoteShowPreferences *preferences)
{
  unsigned int v4; // r12d
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_m_view; // r13
  bool *p_m_userSpecified; // rbx
  HWND__ *v9; // rax
  int v10; // r14d
  HRESULT ViewSizeAndPosition; // eax
  wil::ReportingKind v12; // edx
  char v13; // cl
  unsigned __int64 v14; // r8
  unsigned int LastError; // ebx
  unsigned int v16; // edx
  tagPOINT v17; // rbx
  HRESULT v18; // eax
  HRESULT v19; // r12d
  bool v20; // r12
  HMONITOR v21; // rbx
  const char *v22; // r9
  unsigned int v23; // edx
  unsigned int v24; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // rcx
  tagPOINT v26; // r9
  tagSIZE v27; // r8
  HRESULT IsWindowRightToLeft; // eax
  HWND v29; // rax
  NotesManager::NoteShowPreferences *v30; // r14
  IApplicationFrameWrapper *v31; // rbx
  HRESULT v32; // eax
  unsigned int v33; // edx
  const char *v34; // r9
  HRESULT v35; // edx
  bool v37; // [rsp+30h] [rbp-D0h]
  bool rightToLeft; // [rsp+31h] [rbp-CFh] BYREF
  tagRECT notePosition; // [rsp+40h] [rbp-C0h] OVERLAPPED BYREF
  unsigned int v40; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+58h] [rbp-A8h] BYREF
  tagPOINT position; // [rsp+60h] [rbp-A0h] BYREF
  tagSIZE size; // [rsp+68h] [rbp-98h] BYREF
  tagPOINT anchorPosition; // [rsp+70h] [rbp-90h] BYREF
  tagRECT noteRect; // [rsp+78h] [rbp-88h] BYREF
  tagSIZE anchorSize; // [rsp+88h] [rbp-78h] BYREF
  tagSIZE noteSize; // [rsp+90h] [rbp-70h] BYREF
  NotesManager::NoteShowPreferences *v48; // [rsp+98h] [rbp-68h]
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // [rsp+A0h] [rbp-60h] BYREF
  HWND__ *hwnd[2]; // [rsp+A8h] [rbp-58h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+B8h] [rbp-48h]
  tagRECT referenceRect; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  NotesManagerTraceLogging::ShowAsStandaloneInternal activity; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  hwnd[1] = (HWND__ *)-2LL;
  v48 = preferences;
  v4 = anchorViewId;
  v40 = anchorViewId;
  p_m_view = &viewInfo->m_view;
  ptr = viewInfo->m_view.ptr_;
  p_m_userSpecified = &preferences->m_userSpecified;
  NotesManagerTraceLogging::ShowAsStandaloneInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,unsigned int &,bool const &,bool const &>(
    &activity,
    &ptr,
    &v40,
    &preferences->m_focusNote,
    &preferences->m_userSpecified);
  if ( this->m_stickyNotesRS2FeaturesEnabled )
  {
    _InterlockedExchange((volatile __int32 *)&viewInfo->m_defaultFocus, !*p_m_userSpecified);
    v4 = v40;
  }
  v9 = anonymous_namespace_::WindowFromViewWrapper(p_m_view->ptr_);
  if ( !v9 || (v10 = ~(_DWORD)v9, (_DWORD)v9 == -1) )
  {
    v24 = 4991;
    goto LABEL_55;
  }
  v37 = v4 != 0;
  position = 0LL;
  size = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(this, v10, &size, &position);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v17 = position;
    anchorPosition = 0LL;
    anchorSize = 0LL;
    if ( v4 )
    {
      v18 = NotesManager::_GetViewSizeAndPosition(this, v4, &anchorSize, &anchorPosition);
      v19 = v18;
      v13 = (char)retaddr;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x138Eu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
      if ( v19 )
      {
        v20 = 0;
LABEL_15:
        wil::Feature<__WilFeatureTraits_Feature_WIWMultiMonitorSupport>::ReportUsageToService(v13, v12, v14);
        if ( this->m_inPenWorkspace && (unsigned int)NotesManager::_GetViewCount(this) == 2 )
        {
          v21 = MonitorFromWindow(this->m_notesBackgroundHwnd, 2u);
          if ( !v21 )
          {
            v23 = 5024;
LABEL_21:
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          v23,
                          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                          v22);
            goto LABEL_57;
          }
        }
        else
        {
          v21 = MonitorFromPoint(v17, 1u);
          if ( !v21 )
          {
            v23 = 5029;
            goto LABEL_21;
          }
        }
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( !GetMonitorInfoW(v21, &mi) )
        {
          v24 = 5032;
LABEL_55:
          LastError = -2147418113;
          goto LABEL_56;
        }
        *(_QWORD *)&notePosition.left = 0LL;
        noteSize = 0LL;
        v25 = p_m_view->ptr_;
        if ( v20 )
        {
          rightToLeft = 0;
          IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v25, &rightToLeft);
          if ( IsWindowRightToLeft < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x13B7u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              IsWindowRightToLeft);
          noteRect.left = position.x;
          noteRect.top = position.y;
          noteRect.right = position.x + size.cx;
          noteRect.bottom = position.y + size.cy;
          *(tagPOINT *)&notePosition.left = anchorPosition;
          notePosition.right = anchorPosition.x + anchorSize.cx;
          notePosition.bottom = anchorPosition.y + anchorSize.cy;
          referenceRect = notePosition;
          ViewSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                                  this,
                                  viewInfo,
                                  &mi.rcMonitor,
                                  &referenceRect,
                                  &noteRect,
                                  rightToLeft);
          LastError = ViewSizeAndPosition;
          if ( ViewSizeAndPosition < 0 )
          {
            v16 = 5053;
            goto LABEL_7;
          }
          notePosition.left = noteRect.right - noteRect.left;
          notePosition.top = noteRect.bottom - noteRect.top;
          v27 = *(tagSIZE *)&notePosition.left;
          noteSize = *(tagSIZE *)&notePosition.left;
          *(_QWORD *)&notePosition.left = *(_QWORD *)&noteRect.left;
          v26 = *(tagPOINT *)&noteRect.left;
        }
        else
        {
          anonymous_namespace_::GetScreenCenterLocationForNote(v25, &mi, &size, &noteSize, (tagPOINT *)&notePosition);
          v26 = *(tagPOINT *)&notePosition.left;
          v27 = noteSize;
        }
        ViewSizeAndPosition = NotesManager::_SetViewSizeAndPosition(this, v10, v27, v26);
        LastError = ViewSizeAndPosition;
        if ( ViewSizeAndPosition < 0 )
        {
          v16 = 5059;
          goto LABEL_7;
        }
        v29 = anonymous_namespace_::WindowFromViewWrapper(p_m_view->ptr_);
        if ( !v29 )
        {
          LastError = -2147023728;
          v24 = 5063;
LABEL_56:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            LastError);
          goto LABEL_57;
        }
        ViewSizeAndPosition = NotesManager::_SendPositionChangingInfo(this, v29, v10);
        LastError = ViewSizeAndPosition;
        if ( ViewSizeAndPosition < 0 )
        {
          v16 = 5064;
          goto LABEL_7;
        }
        v30 = v48;
        if ( this->m_stickyNotesRS2FeaturesEnabled )
        {
          if ( !v48->m_focusNote && v48->m_userSpecified )
            goto LABEL_51;
          if ( v48->m_userSpecified )
          {
            writeLock._psrwLock = &this->m_viewToFocusLock;
            AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
            Microsoft::WRL::ComPtr<IAppLayout>::operator=(
              (Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_viewToFocus,
              (const Microsoft::WRL::ComPtr<IAppLayout> *)p_m_view);
            if ( this != (NotesManager *)-584LL )
              ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
          }
        }
        frame.ptr_ = 0LL;
        v31 = viewInfo->m_frameWrapper.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
        v32 = v31->GetFrame(v31, &frame.ptr_);
        LastError = v32;
        if ( v32 < 0 )
        {
          v33 = 5077;
LABEL_47:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v33,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v32);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
          goto LABEL_57;
        }
        v32 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
        LastError = v32;
        if ( v32 < 0 )
        {
          v33 = 5080;
          goto LABEL_47;
        }
        _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
        if ( !SetForegroundWindow(hwnd[0]) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x13DBu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v34);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
LABEL_51:
        ViewSizeAndPosition = NotesManager::_SetWindowVisibility(this, viewInfo, 1, v30, 0);
        LastError = ViewSizeAndPosition;
        if ( ViewSizeAndPosition >= 0 )
        {
          wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v35);
          LastError = 0;
          goto LABEL_57;
        }
        v16 = 5086;
        goto LABEL_7;
      }
      v17 = anchorPosition;
    }
    v20 = v37;
    goto LABEL_15;
  }
  v16 = 4998;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ViewSizeAndPosition);
LABEL_57:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal(&activity);
  return LastError;
}
