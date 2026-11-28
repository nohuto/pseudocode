/*
 * XREFs of ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180014060
 * Callers:
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x1800140F0 (-ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x1800141A4 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUI.c)
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForMonitorAndView(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        IImmersiveMonitor *monitor,
        IApplicationView *view,
        tagSIZE *windowSize)
{
  HRESULT v7; // eax
  unsigned int v8; // edi
  unsigned int v10; // edx
  IUnknown *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<SizeConversionViewInfo> viewInfo; // [rsp+50h] [rbp+8h] BYREF
  IImmersiveMonitor *v14; // [rsp+60h] [rbp+18h] BYREF
  IApplicationView *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = view;
  v14 = monitor;
  v11[1] = (IUnknown *)-2LL;
  viewInfo.ptr_ = 0LL;
  v11[0] = (IUnknown *)this[-1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowSizeConversionLogicalClientToWindow,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IWindowSizeConversionLogicalClientToWindow,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IWindowSizeConversionLogicalClientToWindow,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowSizeConversionLogicalClientToWindow,IImmersiveMonitorNotification>::IWindowSizeConversionLogicalClientToWindow::IUnknown::__vftable;
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&viewInfo);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>(
         &viewInfo.ptr_,
         v11,
         &v15,
         &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 275;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v7);
    goto LABEL_4;
  }
  v7 = WindowSizeConverter::ConvertWithViewInfo(
         (WindowSizeConverter *)((char *)this - 88),
         logicalClientSize,
         viewInfo.ptr_,
         windowSize);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 276;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&viewInfo);
  return v8;
}
