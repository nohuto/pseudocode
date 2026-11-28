/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180360050
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18035F1BC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18035FA70 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18035FFC0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180362710 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342AC4 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@GetViewSizeAndPositionInte.c)
 *     ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344278 (--1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18034EF7C (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(
        const std::shared_ptr<NotesManager::ViewInfo> *viewInfoPtr,
        IApplicationFrame **size,
        tagPOINT *position)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IApplicationFrameWrapper *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *hwnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT hostedRect; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT windowRect; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT chromeOffsets; // [rsp+60h] [rbp-A0h] BYREF
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  hwnd[1] = (HWND__ *)-2LL;
  ptr = viewInfoPtr->_Ptr->m_view.ptr_;
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
    &activity,
    &ptr,
    (bool)position);
  v6 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->GetHostedRect(viewInfoPtr->_Ptr->m_frameWrapper.ptr_, &hostedRect);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(frame.ptr_) = hostedRect.right - hostedRect.left;
    HIDWORD(frame.ptr_) = hostedRect.bottom - hostedRect.top;
    *size = frame.ptr_;
    frame.ptr_ = 0LL;
    v8 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    v9 = v8->GetFrame(v8, &frame.ptr_);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
      v7 = v9;
      if ( v9 >= 0 )
      {
        *((_DWORD *)size + 1) += chromeOffsets.top;
        v9 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
        v7 = v9;
        if ( v9 >= 0 )
        {
          if ( GetWindowRect(hwnd[0], &windowRect) )
          {
            ptr = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&windowRect.left;
            *position = *(tagPOINT *)&windowRect.left;
            NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
              &activity,
              viewInfoPtr->_Ptr->m_view.ptr_,
              (const tagSIZE *)size,
              position);
            v7 = 0;
          }
          else
          {
            v7 = -2147467259;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x1531u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              -2147467259);
          }
          goto LABEL_13;
        }
        v10 = 5422;
      }
      else
      {
        v10 = 5417;
      }
    }
    else
    {
      v10 = 5414;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1521u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6);
LABEL_14:
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal(&activity);
  return v7;
}
