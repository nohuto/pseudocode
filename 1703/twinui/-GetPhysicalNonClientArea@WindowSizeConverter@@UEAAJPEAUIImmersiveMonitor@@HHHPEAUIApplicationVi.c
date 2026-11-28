/*
 * XREFs of ?GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationViewTitlebarConfiguration@@PEAUtagSIZE@@@Z @ 0x180413E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180023D44 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x180185950 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@@012@AEAPEAUIImmersiveMonitor@@AEAH2AEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180413554 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAH_ea_180413554.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowSizeConverter::GetPhysicalNonClientArea(
        WindowSizeConverter *this,
        IImmersiveMonitor *monitor,
        int hasAppDrawnTitleBar,
        int hasChrome,
        int titleBarShowBorder,
        IApplicationViewTitlebarConfiguration *titlebarConfig,
        tagSIZE *nonClientAreaSize)
{
  IApplicationViewTitlebarConfiguration *v9; // rdi
  tagSIZE *v10; // r15
  HRESULT v11; // eax
  unsigned int LastError; // ebx
  HRESULT FrameForMonitor; // eax
  unsigned int v14; // edx
  IApplicationFrame *ptr; // rbx
  HRESULT v16; // eax
  unsigned int v17; // edx
  IApplicationFrameTitleBar_vtbl *v18; // rax
  bool v19; // cf
  const char *v20; // r9
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+30h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+38h] [rbp-69h] BYREF
  TITLE_BAR_SHOW_OPTIONS values; // [rsp+40h] [rbp-61h] BYREF
  IApplicationViewTitlebarConfiguration *arg4; // [rsp+48h] [rbp-59h] BYREF
  TITLE_BAR_SHOW_OPTIONS mask; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<SizeConversionViewInfo> viewInfo; // [rsp+58h] [rbp-49h] BYREF
  HWND__ *frameWindow; // [rsp+60h] [rbp-41h] BYREF
  IImmersiveMonitor *arg1[2]; // [rsp+68h] [rbp-39h] BYREF
  Geometry::CRect clientRect; // [rsp+78h] [rbp-29h] BYREF
  Geometry::CRect windowRect; // [rsp+88h] [rbp-19h] BYREF
  tagRECT chromeOffsets; // [rsp+98h] [rbp-9h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+47h]
  int arg2; // [rsp+100h] [rbp+5Fh] BYREF
  int arg3; // [rsp+108h] [rbp+67h] BYREF

  arg3 = hasChrome;
  arg2 = hasAppDrawnTitleBar;
  arg1[1] = (IImmersiveMonitor *)-2LL;
  arg1[0] = monitor;
  v9 = titlebarConfig;
  arg4 = titlebarConfig;
  v10 = nonClientAreaSize;
  *nonClientAreaSize = 0LL;
  viewInfo.ptr_ = 0LL;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IImmersiveMonitor * &,int &,int &,IApplicationViewTitlebarConfiguration * &>(
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<SizeConversionViewInfo> >)&viewInfo,
          arg1,
          &arg2,
          &arg3,
          &arg4);
  LastError = v11;
  if ( v11 >= 0 )
  {
    frame.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    FrameForMonitor = WindowSizeConverter::GetFrameForMonitor(
                        (WindowSizeConverter *)((char *)this - 64),
                        monitor,
                        &frame.ptr_);
    LastError = FrameForMonitor;
    if ( FrameForMonitor < 0 )
    {
      v14 = 363;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        FrameForMonitor);
LABEL_30:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      goto LABEL_31;
    }
    FrameForMonitor = frame.ptr_->SetChromeOptions(
                        frame.ptr_,
                        AFCO_ALL,
                        (APPLICATION_FRAME_CHROME_OPTIONS)(viewInfo.ptr_->m_chromeFlags & 1));
    LastError = FrameForMonitor;
    if ( FrameForMonitor < 0 )
    {
      v14 = 364;
      goto LABEL_9;
    }
    FrameForMonitor = v9->GetShowOptions(v9, &mask, &values);
    LastError = FrameForMonitor;
    if ( FrameForMonitor < 0 )
    {
      v14 = 368;
      goto LABEL_9;
    }
    titleBar.ptr_ = 0LL;
    ptr = frame.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    v16 = ptr->GetTitleBar(ptr, &titleBar.ptr_);
    LastError = v16;
    if ( v16 >= 0 )
    {
      v16 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, mask, values);
      LastError = v16;
      if ( v16 >= 0 )
      {
        v16 = titleBar.ptr_->SetIsVisible(titleBar.ptr_, (values & 1) == 0);
        LastError = v16;
        if ( v16 >= 0 )
        {
          v18 = titleBar.ptr_->__vftable;
          v19 = titleBarShowBorder != 0;
          titleBarShowBorder = -titleBarShowBorder;
          v16 = v18->SetHideOptions(titleBar.ptr_, v19 ? TBHO_SHOWBORDER : TBHO_DEFAULT);
          LastError = v16;
          if ( v16 >= 0 )
          {
            v16 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameWindow);
            LastError = v16;
            if ( v16 >= 0 )
            {
              clientRect = 0LL;
              if ( GetClientRect(frameWindow, &clientRect) )
              {
                v16 = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
                LastError = v16;
                if ( v16 < 0 )
                {
                  v17 = 384;
                  goto LABEL_24;
                }
                clientRect.top += chromeOffsets.top;
                clientRect.bottom += chromeOffsets.bottom;
                clientRect.left += chromeOffsets.left;
                clientRect.right += chromeOffsets.right;
                windowRect = 0LL;
                if ( GetWindowRect(frameWindow, &windowRect) )
                {
                  LODWORD(arg4) = clientRect.left + windowRect.right - windowRect.left - clientRect.right;
                  HIDWORD(arg4) = clientRect.top + windowRect.bottom - windowRect.top - clientRect.bottom;
                  *v10 = (tagSIZE)arg4;
                  LastError = 0;
                  goto LABEL_29;
                }
                v21 = 392;
              }
              else
              {
                v21 = 381;
              }
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            v21,
                            "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
                            v20);
              goto LABEL_29;
            }
            v17 = 378;
          }
          else
          {
            v17 = 374;
          }
        }
        else
        {
          v17 = 373;
        }
      }
      else
      {
        v17 = 372;
      }
    }
    else
    {
      v17 = 371;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v16);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x168u,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v11);
LABEL_31:
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&viewInfo);
  return LastError;
}
