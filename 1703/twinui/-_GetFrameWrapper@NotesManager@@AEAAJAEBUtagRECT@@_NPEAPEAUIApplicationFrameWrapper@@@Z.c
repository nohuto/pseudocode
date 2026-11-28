/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x18035F4E0
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@GetFrameWrapperInternal@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342074 (--$Start@$$V@GetFrameWrapperInternal@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344228 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x180345C20 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x180345C70 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        FRAME_SYSTEM_VISUAL *rect,
        bool isFirstView,
        IApplicationFrame **frameWrapper)
{
  IApplicationFrameFactory *ptr; // rbx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  IApplicationFrame *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  HWND__ *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  HMENU SystemMenu; // rax
  HRESULT v21; // edx
  IApplicationFrame *v22; // rax
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-E0h] BYREF
  HWND__ *frameHwnd; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::GetFrameWrapperInternal activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v28 = -2LL;
  NotesManagerTraceLogging::GetFrameWrapperInternal::Start<>(
    (NotesManagerTraceLogging::GetFrameWrapperInternal *)&activity.m_callbackHolder,
    (__int64)rect,
    isFirstView);
  *frameWrapper = 0LL;
  frame.ptr_ = 0LL;
  ptr = this->m_appFrameFactory.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    v10 = ptr->CreateFrameWithWrapper(ptr, (IApplicationFrameWrapper **)&frame);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDCDu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_32;
    }
    frameHwnd = 0LL;
    v11 = frame.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frameHwnd);
    v12 = v11->SetPosition(v11, (IApplicationViewPosition *)&frameHwnd);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDD0u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v12);
LABEL_31:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frameHwnd);
      goto LABEL_32;
    }
    v13 = (*(__int64 (__fastcall **)(HWND__ *, wchar_t *, __int64))(*(_QWORD *)frameHwnd + 72LL))(
            frameHwnd,
            this->m_applicationName._pszStringData,
            1LL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xDD1u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
    v27.ptr_ = 0LL;
    v14 = frameHwnd;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v15 = (*(__int64 (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)v14 + 144LL))(
            v14,
            &v27);
    v9 = v15;
    if ( v15 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(ITaskService *, __int64, _QWORD))v27.ptr_->get_Connected)(v27.ptr_, 255LL, 0LL);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xDD6u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
      v15 = (*(__int64 (__fastcall **)(HWND__ *, __int64, __int64))(*(_QWORD *)frameHwnd + 112LL))(frameHwnd, 31LL, 1LL);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v15 = frame.ptr_->GetSystemVisual(frame.ptr_, rect);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v15 = frame.ptr_->GetPresentedWindow(frame.ptr_, (HWND__ **)1);
          v9 = v15;
          if ( v15 >= 0 )
          {
            titleBar.ptr_ = 0LL;
            v15 = (*(__int64 (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> *))(*(_QWORD *)frameHwnd + 24LL))(
                    frameHwnd,
                    &titleBar);
            v9 = v15;
            if ( v15 >= 0 )
            {
              if ( isFirstView )
              {
                v18 = anonymous_namespace_::ExcludeFromLivePreview((HWND)titleBar.ptr_);
                if ( v18 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0xDE2u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v18);
                v19 = anonymous_namespace_::DisallowPeek((HWND)titleBar.ptr_);
                if ( v19 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0xDE3u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v19);
              }
              SystemMenu = GetSystemMenu((HWND)titleBar.ptr_, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0xDE8u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  -2147418113);
              v22 = frame.ptr_;
              frame.ptr_ = 0LL;
              *frameWrapper = v22;
              wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v21);
              v9 = 0;
              goto LABEL_30;
            }
            v16 = 3549;
          }
          else
          {
            v16 = 3546;
          }
        }
        else
        {
          v16 = 3545;
        }
      }
      else
      {
        v16 = 3543;
      }
    }
    else
    {
      v16 = 3540;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v15);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_31;
  }
  v9 = -2144927145;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xDCCu,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2144927145);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)&activity.m_callbackHolder);
  return v9;
}
