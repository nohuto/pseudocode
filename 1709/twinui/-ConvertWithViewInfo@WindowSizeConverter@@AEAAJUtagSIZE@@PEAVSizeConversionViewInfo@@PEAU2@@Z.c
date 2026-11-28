/*
 * XREFs of ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414
 * Callers:
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180014060 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x180026850 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x1803DE580 (-ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800263D4 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 *     ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180026644 (-ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z.c)
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180026748 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x180026CB0 (-GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowSizeConverter::ConvertWithViewInfo(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        SizeConversionViewInfo *viewInfo,
        tagSIZE *windowSize)
{
  IImmersiveMonitor *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // esi
  HRESULT FrameForMonitor; // eax
  ApplicationViewTitlebarConfiguration *v12; // rbx
  HRESULT (__fastcall *GetShowOptions)(IApplicationViewTitlebarConfiguration *, TITLE_BAR_SHOW_OPTIONS *, TITLE_BAR_SHOW_OPTIONS *); // rax
  HRESULT ShowOptions; // eax
  HRESULT v15; // eax
  WindowSizeConverter *v16; // rcx
  unsigned int v18; // edx
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+30h] [rbp-49h] BYREF
  TITLE_BAR_SHOW_OPTIONS values; // [rsp+38h] [rbp-41h] BYREF
  TITLE_BAR_SHOW_OPTIONS mask; // [rsp+3Ch] [rbp-3Dh] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+40h] [rbp-39h] BYREF
  HWND__ *hwndFrame; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfig; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  tagRECT v28; // [rsp+70h] [rbp-9h] BYREF
  tagRECT offsets; // [rsp+80h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v27 = -2LL;
  ptr = viewInfo->m_monitor.ptr_;
  monitor.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  v9 = WindowSizeConverter::EnsureEntry(this, ptr);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23Du,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v9);
    goto LABEL_21;
  }
  frame.ptr_ = 0LL;
  FrameForMonitor = WindowSizeConverter::GetFrameForMonitor(this, ptr, &frame.ptr_);
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v18 = 576;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      FrameForMonitor);
    goto LABEL_20;
  }
  FrameForMonitor = frame.ptr_->SetChromeOptions(
                      frame.ptr_,
                      AFCO_ALL,
                      (APPLICATION_FRAME_CHROME_OPTIONS)(viewInfo->m_chromeFlags & 1));
  v10 = FrameForMonitor;
  if ( FrameForMonitor < 0 )
  {
    v18 = 577;
    goto LABEL_25;
  }
  v12 = (ApplicationViewTitlebarConfiguration *)viewInfo->m_titlebarConfig.ptr_;
  titlebarConfig.ptr_ = v12;
  if ( v12 )
    v12->AddRef(v12);
  GetShowOptions = v12->GetShowOptions;
  if ( (char *)GetShowOptions == (char *)ApplicationViewTitlebarConfiguration::GetShowOptions )
    ShowOptions = ApplicationViewTitlebarConfiguration::GetShowOptions(v12, &mask, &values);
  else
    ShowOptions = GetShowOptions(v12, &mask, &values);
  v10 = ShowOptions;
  if ( ShowOptions < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x247u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      ShowOptions);
    goto LABEL_19;
  }
  titleBar.ptr_ = 0LL;
  v15 = frame.ptr_->GetTitleBar(frame.ptr_, (IApplicationFrameTitleBar **)&titleBar);
  v10 = v15;
  if ( v15 < 0 )
  {
    v19 = 586;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v15);
    goto LABEL_18;
  }
  v15 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, mask, values);
  v10 = v15;
  if ( v15 < 0 )
  {
    v19 = 587;
    goto LABEL_33;
  }
  v15 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwndFrame);
  v10 = v15;
  if ( v15 < 0 )
  {
    v19 = 590;
    goto LABEL_33;
  }
  *(_QWORD *)&offsets.left = 0LL;
  *(_QWORD *)&offsets.right = 0LL;
  if ( (viewInfo->m_chromeFlags & 2) == 0 )
  {
    v15 = frame.ptr_->GetChromeOffsets(frame.ptr_, &offsets);
    v10 = v15;
    if ( v15 < 0 )
    {
      v19 = 595;
      goto LABEL_33;
    }
  }
  v28 = offsets;
  v15 = WindowSizeConverter::ConvertWithWindow(
          v16,
          logicalClientSize,
          viewInfo->m_clientScale,
          hwndFrame,
          &v28,
          windowSize);
  v10 = v15;
  if ( v15 < 0 )
  {
    v19 = 597;
    goto LABEL_33;
  }
  v10 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
LABEL_19:
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfig);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v10;
}
