/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180364888 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@Z @ 0x180342C34 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180343DA8 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344988 (--1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180349BB8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180351124 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x18035F114 (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        NotesManager *this,
        const std::shared_ptr<NotesManager::ViewInfo> *viewInfoPtr,
        tagSIZE size,
        tagPOINT position)
{
  HRESULT v5; // eax
  unsigned int LastError; // ebx
  HRESULT updated; // eax
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  const char *v11; // r9
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  tagSIZE v16; // [rsp+28h] [rbp-E0h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+38h] [rbp-D0h] BYREF
  NotesManager::MinNoteHeightHack heightHack; // [rsp+40h] [rbp-C8h] BYREF
  tagRECT setRect; // [rsp+58h] [rbp-B0h] BYREF
  tagRECT windowRect; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT clientRect; // [rsp+78h] [rbp-90h] BYREF
  tagRECT chromeOffsets; // [rsp+88h] [rbp-80h] BYREF
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  *(_QWORD *)&setRect.left = -2LL;
  v16 = size;
  hwnd = (HWND__ *)position;
  *(_QWORD *)&heightHack.m_wasMinHeightChanged = viewInfoPtr->_Ptr->m_view.ptr_;
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,tagSIZE &,tagPOINT &>(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder,
    (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&heightHack.m_wasMinHeightChanged,
    &v16,
    (tagPOINT *)&hwnd);
  *(_QWORD *)&setRect.right = hwnd;
  windowRect.left = (_DWORD)hwnd + v16.cx;
  windowRect.top = HIDWORD(hwnd) + v16.cy;
  v5 = NotesManager::_GetChromeOffsets(viewInfoPtr->_Ptr, (tagRECT *)&chromeOffsets.right);
  LastError = v5;
  if ( v5 >= 0 )
  {
    setRect.bottom += chromeOffsets.bottom;
    updated = NotesManager::_UpdateViewMinimumSize(viewInfoPtr->_Ptr);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x845u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
    heightHack.m_viewInfo = 0LL;
    ptr = viewInfoPtr->_Ptr->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&heightHack);
    v9 = ptr->GetFrame(ptr, (IApplicationFrame **)&heightHack);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 2122;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v9);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&heightHack);
      goto LABEL_26;
    }
    v9 = (*(__int64 (__fastcall **)(const NotesManager::ViewInfo *, Microsoft::WRL::ComPtr<IApplicationFrame> *))(*(_QWORD *)heightHack.m_viewInfo + 24LL))(
           heightHack.m_viewInfo,
           &frame);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 2125;
      goto LABEL_9;
    }
    if ( !GetClientRect((HWND)frame.ptr_, (LPRECT)&clientRect.right) )
    {
      v12 = 2128;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    v12,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v11);
      goto LABEL_25;
    }
    if ( !GetWindowRect((HWND)frame.ptr_, (LPRECT)&windowRect.right) )
    {
      v12 = 2131;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, (HWND)frame.ptr_, (LPPOINT)&windowRect.right, 2u) && GetLastError() )
    {
      v12 = 2137;
      goto LABEL_17;
    }
    setRect.right += clientRect.right - windowRect.right;
    setRect.bottom += clientRect.bottom - windowRect.bottom;
    windowRect.left += clientRect.right - windowRect.right;
    windowRect.top += clientRect.bottom - windowRect.bottom;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack(
      (NotesManager::MinNoteHeightHack *)&heightHack.m_wasMinHeightChanged,
      viewInfoPtr->_Ptr,
      (const tagRECT *)&chromeOffsets.right,
      v16.cy);
    v13 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->SetHostedPos(
            viewInfoPtr->_Ptr->m_frameWrapper.ptr_,
            (const tagRECT *)&setRect.right);
    LastError = v13;
    if ( v13 >= 0 )
    {
      v13 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->UpdateHostedViewPosition(viewInfoPtr->_Ptr->m_frameWrapper.ptr_);
      LastError = v13;
      if ( v13 >= 0 )
      {
        viewInfoPtr->_Ptr->m_lastNotifiedPos = (tagPOINT)hwnd;
        viewInfoPtr->_Ptr->m_lastNotifiedSize = v16;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder,
          (HWND__ *)frame.ptr_,
          (const tagRECT *)&setRect.right);
        LastError = 0;
        goto LABEL_24;
      }
      v14 = 2146;
    }
    else
    {
      v14 = 2145;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v13);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded((NotesManager::MinNoteHeightHack *)&heightHack.m_wasMinHeightChanged);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x841u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v5);
LABEL_26:
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder);
  return LastError;
}
