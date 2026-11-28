/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365A80 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@ShowViewInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B44 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@ShowViewInternal@NotesMana.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344AC8 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x1803478F0 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x18034A5F4 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180351D04 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180362290 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, NotesManager::ViewInfo *viewInfo, bool a3)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // edx
  bool v9; // si
  char setForeground; // r12
  HWND__ *m_hMainWnd; // rdx
  char v12; // r14
  HRESULT v13; // eax
  char v14; // r13
  char v15; // r12
  const char *v16; // r9
  bool v17; // r15
  const char *v18; // r9
  const char *v19; // r9
  const char *v20; // r9
  BOOL v21; // eax
  const char *v22; // r9
  void *v23; // rcx
  unsigned int v24; // edx
  const char *v25; // r9
  BOOL v26; // eax
  HRESULT v27; // eax
  HRESULT v28; // esi
  HRESULT v29; // eax
  HRESULT v30; // eax
  HWND__ *hwnd; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v34; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  NotesManagerTraceLogging::ShowViewInternal activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  v35[1] = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v35[0] = viewInfo->m_view.ptr_;
  NotesManagerTraceLogging::ShowViewInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    v35,
    a3);
  v34.ptr_ = 0LL;
  ptr = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
  v6 = ptr->GetFrame(ptr, (IApplicationFrame **)&v34);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 3817;
LABEL_57:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
    goto LABEL_62;
  }
  v6 = ((__int64 (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IApplicationFrame> *))v34.ptr_->OpenCallerProcessHandle)(
         v34.ptr_,
         &frame);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 3820;
    goto LABEL_57;
  }
  v9 = 0;
  setForeground = 0;
  *(_WORD *)((char *)&hwnd + 1) = 0;
  m_hMainWnd = this->m_hMainWnd;
  v12 = 1;
  if ( !m_hMainWnd )
    goto LABEL_48;
  v13 = anonymous_namespace_::SetOwnerForWindowIfNeeded((HWND)frame.ptr_, m_hMainWnd, (bool *)&hwnd + 2);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xEF4u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
  if ( this->m_stickyNotesRS2FeaturesEnabled )
  {
    _m_prefetchw(&viewInfo->m_defaultFocus);
    if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0) )
    {
      _m_prefetchw(&viewInfo->m_defaultFocus);
      if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0)
        || (v14 = 0, NotesManager::_NeedsFocus(this, viewInfo)) )
      {
        v14 = 1;
      }
      v15 = 0;
      if ( this->m_inPenWorkspace )
        v15 = v14;
      if ( BYTE2(hwnd) )
      {
        BYTE3(hwnd) = 0;
        if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                              (HWND__ *const)frame.ptr_,
                              this->m_hMainWnd,
                              (bool *)&hwnd + 3) )
          v9 = BYTE3(hwnd) == 0;
        if ( v14 )
        {
          if ( v9 )
          {
            if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                0xF21u,
                "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v16);
            v15 = 0;
            v17 = 1;
          }
          else
          {
            v17 = 0;
          }
          BYTE1(hwnd) = 1;
          _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
          if ( !SetForegroundWindow((HWND)frame.ptr_) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0xF28u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v18);
          goto LABEL_30;
        }
        if ( this->m_inPenWorkspace && !SetWindowPos((HWND)frame.ptr_, this->m_hMainWnd, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xF2Du,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v19);
      }
      v17 = 0;
LABEL_30:
      if ( v15 )
      {
        v17 = 1;
        if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xF34u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
      }
      if ( v14 )
      {
        _m_prefetchw(&viewInfo->m_defaultFocus);
        if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0) )
        {
          _m_prefetchw(&viewInfo->m_wasFocussedOnce);
          if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_wasFocussedOnce, 0) )
          {
            setForeground = 1;
            _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
            v21 = SetForegroundWindow((HWND)frame.ptr_);
            v23 = retaddr;
            if ( v21 )
              goto LABEL_49;
            v24 = 3901;
            goto LABEL_38;
          }
        }
      }
      setForeground = BYTE1(hwnd);
      goto LABEL_49;
    }
  }
  if ( !BYTE2(hwnd) )
  {
LABEL_48:
    v17 = 0;
    goto LABEL_49;
  }
  BYTE4(hwnd) = 0;
  if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                       (HWND__ *const)frame.ptr_,
                       this->m_hMainWnd,
                       (bool *)&hwnd + 4)
    || BYTE4(hwnd) )
  {
    v17 = 0;
  }
  else
  {
    v17 = 1;
    if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xF01u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v25);
  }
  setForeground = 1;
  _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
  v26 = SetForegroundWindow((HWND)frame.ptr_);
  v23 = retaddr;
  if ( !v26 )
  {
    v24 = 3845;
LABEL_38:
    wil::details::in1diag3::_Log_GetLastError(
      v23,
      v24,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v22);
  }
LABEL_49:
  v27 = DwmpBeginTransitionRequest(4LL);
  v28 = v27;
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF43u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v27);
  if ( v28 )
  {
    v12 = 0;
  }
  else
  {
    v29 = DwmpTransitionWindow(frame.ptr_, 25LL);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF47u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v29);
  }
  v6 = viewInfo->m_frameWrapper.ptr_->SetShellCloak(viewInfo->m_frameWrapper.ptr_, SFC_UNCLOAK);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 3914;
    goto LABEL_57;
  }
  if ( v12 )
  {
    v30 = DwmpEndTransitionRequest(4LL);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF4Du, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v30);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    (HWND__ *)frame.ptr_,
    SBYTE2(hwnd),
    v17,
    setForeground);
  v7 = 0;
LABEL_62:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder);
  return v7;
}
