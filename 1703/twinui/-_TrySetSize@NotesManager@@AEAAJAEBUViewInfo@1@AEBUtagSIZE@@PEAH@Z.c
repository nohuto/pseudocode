/*
 * XREFs of ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18035C9B0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBUtagSIZE@@@TrySetSizeInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBUtagSIZE@@@Z @ 0x180342C98 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBUtagSIZE@@@TrySetSizeInt.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x180343DA8 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344BE0 (--1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180346E2C (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x180347E48 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180349BB8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1803525A0 (-Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_TrySetSize(
        NotesManager *this,
        const NotesManager::ViewInfo *viewInfo,
        const tagSIZE *size,
        int *pValue)
{
  HRESULT updated; // eax
  unsigned __int64 NoteMinSize; // rax
  int cx; // r15d
  unsigned __int64 v10; // rbx
  IApplicationFrameWrapper *ptr; // rdi
  int WindowAttribute; // eax
  unsigned int v13; // edi
  unsigned int v14; // edx
  HRESULT IsWindowRightToLeft; // eax
  HRESULT v16; // edi
  int left; // eax
  int top; // ecx
  HRESULT v19; // eax
  unsigned int v20; // edx
  int v21; // r9d
  bool rightToLeft; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D0h] BYREF
  NotesManager::MinNoteHeightHack heightHack; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  tagRECT hostedRect; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT rcFrame; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT chromeOffsets; // [rsp+70h] [rbp-90h] BYREF
  tagRECT windowRect; // [rsp+80h] [rbp-80h] BYREF
  NotesManagerTraceLogging::TrySetSizeInternal activity; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  v27 = -2LL;
  heightHack.m_viewInfo = (const NotesManager::ViewInfo *)viewInfo->m_view.ptr_;
  NotesManagerTraceLogging::TrySetSizeInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,tagSIZE const &>(
    &activity,
    (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&heightHack,
    size);
  if ( pValue )
    *pValue = 0;
  updated = NotesManager::_UpdateViewMinimumSize(viewInfo);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x13EAu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated);
  NoteMinSize = (unsigned __int64)anonymous_namespace_::GetNoteMinSize(viewInfo->m_view.ptr_);
  cx = NoteMinSize;
  if ( size->cx > (int)NoteMinSize )
    cx = size->cx;
  v10 = HIDWORD(NoteMinSize);
  if ( size->cy > SHIDWORD(NoteMinSize) )
    LODWORD(v10) = size->cy;
  frame.ptr_ = 0LL;
  ptr = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  WindowAttribute = ptr->GetFrame(ptr, &frame.ptr_);
  v13 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v14 = 5107;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      WindowAttribute);
    goto LABEL_37;
  }
  WindowAttribute = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
  v13 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v14 = 5110;
    goto LABEL_27;
  }
  if ( GetWindowRect(hwnd, &windowRect) )
  {
    WindowAttribute = viewInfo->m_frameWrapper.ptr_->GetHostedRect(viewInfo->m_frameWrapper.ptr_, &hostedRect);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 5116;
      goto LABEL_27;
    }
    WindowAttribute = DwmGetWindowAttribute(hwnd, 9u, &rcFrame, 0x10u);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 5119;
      goto LABEL_27;
    }
    rightToLeft = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(viewInfo->m_view.ptr_, &rightToLeft);
    v16 = IsWindowRightToLeft;
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1402u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsWindowRightToLeft);
    if ( v16 || !rightToLeft )
    {
      left = rcFrame.left;
      top = rcFrame.top;
    }
    else
    {
      left = rcFrame.left + hostedRect.right - hostedRect.left - cx;
      top = rcFrame.top + hostedRect.bottom - hostedRect.top - v10;
    }
    hostedRect.top = top;
    hostedRect.left = left;
    hostedRect.right = cx + left;
    hostedRect.bottom = top + v10;
    WindowAttribute = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
    v13 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v14 = 5139;
      goto LABEL_27;
    }
    hostedRect.top += chromeOffsets.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack(&heightHack, viewInfo, &chromeOffsets, v10);
    v19 = viewInfo->m_frameWrapper.ptr_->SetHostedPos(viewInfo->m_frameWrapper.ptr_, &hostedRect);
    v13 = v19;
    if ( v19 >= 0 )
    {
      v19 = viewInfo->m_frameWrapper.ptr_->UpdateHostedViewPosition(viewInfo->m_frameWrapper.ptr_);
      v13 = v19;
      if ( v19 >= 0 )
      {
        NotesManager::MinNoteHeightHack::ResetIfNeeded(&heightHack);
        if ( pValue )
          *pValue = 1;
        NotesManagerTraceLogging::TrySetSizeInternal::Stop(&activity, viewInfo->m_view.ptr_, hwnd, v21);
        v13 = 0;
        goto LABEL_36;
      }
      v20 = 5147;
    }
    else
    {
      v20 = 5146;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v19);
LABEL_36:
    NotesManager::MinNoteHeightHack::ResetIfNeeded(&heightHack);
    goto LABEL_37;
  }
  v13 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x13F9u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147467259);
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal(&activity);
  return v13;
}
