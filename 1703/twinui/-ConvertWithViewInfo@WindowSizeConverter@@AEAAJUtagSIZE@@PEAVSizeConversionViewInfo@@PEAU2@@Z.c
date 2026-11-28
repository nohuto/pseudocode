/*
 * XREFs of ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180081A3C
 * Callers:
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180023300 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x180082120 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x180413A90 (-ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___ @ 0x180081930 (wil--ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___.c)
 *     ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180081D00 (-ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z.c)
 *     wil::ResultFromException__lambda_6373555c9118b262985317176f782666___ @ 0x1800821E0 (wil--ResultFromException__lambda_6373555c9118b262985317176f782666___.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x18008B540 (-GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowSizeConverter::ConvertWithViewInfo(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        SizeConversionViewInfo *viewInfo,
        tagSIZE *windowSize)
{
  IImmersiveMonitor *ptr; // r14
  HRESULT v9; // eax
  HRESULT v10; // edi
  HRESULT v11; // eax
  int v12; // eax
  ApplicationViewTitlebarConfiguration *v13; // rsi
  HRESULT (__fastcall *GetShowOptions)(IApplicationViewTitlebarConfiguration *, TITLE_BAR_SHOW_OPTIONS *, TITLE_BAR_SHOW_OPTIONS *); // rax
  HRESULT ShowOptions; // eax
  HRESULT v16; // eax
  WindowSizeConverter *v17; // rcx
  IApplicationFrameTitleBar *v18; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IApplicationFrame *v20; // rcx
  HRESULT v22; // r9d
  unsigned int v23; // edx
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+38h] [rbp-61h] BYREF
  TITLE_BAR_SHOW_OPTIONS values; // [rsp+40h] [rbp-59h] BYREF
  TITLE_BAR_SHOW_OPTIONS mask; // [rsp+44h] [rbp-55h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfig; // [rsp+48h] [rbp-51h] BYREF
  WindowSizeConverter *v30; // [rsp+50h] [rbp-49h]
  tagRECT v31; // [rsp+60h] [rbp-39h] BYREF
  HWND__ *hwndFrame; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+78h] [rbp-21h]
  WindowSizeConverter::GetFrameForMonitor::__l4::<lambda_3226622d257cbb2660aa53c30731ce78> functor; // [rsp+80h] [rbp-19h] BYREF
  __int64 v35; // [rsp+98h] [rbp-1h]
  tagRECT offsets; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v35 = -2LL;
  ptr = viewInfo->m_monitor.ptr_;
  monitor.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_QWORD *)&v31.left = ptr;
  titlebarConfig.ptr_ = (IApplicationViewTitlebarConfiguration *)&v31;
  v30 = this;
  v9 = wil::ResultFromException__lambda_6373555c9118b262985317176f782666___((WindowSizeConverter::EnsureEntry::__l4::<lambda_6373555c9118b262985317176f782666> *)&titlebarConfig);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1EAu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v9);
  else
    v10 = 0;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23Bu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v10);
    goto LABEL_28;
  }
  frame.ptr_ = 0LL;
  titlebarConfig.ptr_ = (IApplicationViewTitlebarConfiguration *)&frame;
  *(_QWORD *)&v31.left = ptr;
  functor.__this = this;
  functor.monitor = (IImmersiveMonitor **)&v31;
  functor.frame = (IApplicationFrame ***)&titlebarConfig;
  v11 = wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___(&functor);
  v10 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x234u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v11);
  else
    v10 = 0;
  if ( v10 < 0 )
  {
    v22 = v10;
    v23 = 574;
LABEL_37:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v22);
    goto LABEL_26;
  }
  v12 = frame.ptr_->SetChromeOptions(
          frame.ptr_,
          AFCO_ALL,
          (APPLICATION_FRAME_CHROME_OPTIONS)(viewInfo->m_chromeFlags & 1));
  v10 = v12;
  if ( v12 < 0 )
  {
    v22 = v12;
    v23 = 575;
    goto LABEL_37;
  }
  v13 = (ApplicationViewTitlebarConfiguration *)viewInfo->m_titlebarConfig.ptr_;
  titlebarConfig.ptr_ = v13;
  if ( v13 )
    v13->AddRef(v13);
  GetShowOptions = v13->GetShowOptions;
  if ( (char *)GetShowOptions == (char *)ApplicationViewTitlebarConfiguration::GetShowOptions )
    ShowOptions = ApplicationViewTitlebarConfiguration::GetShowOptions(v13, &mask, &values);
  else
    ShowOptions = GetShowOptions(v13, &mask, &values);
  v10 = ShowOptions;
  if ( ShowOptions >= 0 )
  {
    titleBar.ptr_ = 0LL;
    v16 = frame.ptr_->GetTitleBar(frame.ptr_, (IApplicationFrameTitleBar **)&titleBar);
    v10 = v16;
    if ( v16 < 0 )
    {
      v24 = 584;
    }
    else
    {
      v16 = titleBar.ptr_->SetShowOptions(titleBar.ptr_, mask, values);
      v10 = v16;
      if ( v16 < 0 )
      {
        v24 = 585;
      }
      else
      {
        v16 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwndFrame);
        v10 = v16;
        if ( v16 < 0 )
        {
          v24 = 588;
        }
        else
        {
          *(_QWORD *)&offsets.left = 0LL;
          *(_QWORD *)&offsets.right = 0LL;
          if ( (viewInfo->m_chromeFlags & 2) != 0
            || (v16 = frame.ptr_->GetChromeOffsets(frame.ptr_, &offsets), v10 = v16, v16 >= 0) )
          {
            v31 = offsets;
            v16 = WindowSizeConverter::ConvertWithWindow(
                    v17,
                    logicalClientSize,
                    viewInfo->m_clientScale,
                    hwndFrame,
                    &v31,
                    windowSize);
            v10 = v16;
            if ( v16 >= 0 )
            {
              v10 = 0;
              goto LABEL_22;
            }
            v24 = 595;
          }
          else
          {
            v24 = 593;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v16);
LABEL_22:
    v18 = titleBar.ptr_;
    if ( titleBar.ptr_ )
    {
      titleBar.ptr_ = 0LL;
      v18->Release(v18);
    }
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x245u,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    ShowOptions);
LABEL_24:
  titlebarConfig.ptr_ = 0LL;
  Release = v13->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
  else
    Release(v13);
LABEL_26:
  v20 = frame.ptr_;
  if ( frame.ptr_ )
  {
    frame.ptr_ = 0LL;
    v20->Release(v20);
  }
LABEL_28:
  if ( ptr )
  {
    monitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v10;
}
