/*
 * XREFs of ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180023300
 * Callers:
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x180023240 (-ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x180023390 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUI.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180023D44 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180081A3C (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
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
  IUnknown *arg1[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<SizeConversionViewInfo> viewInfo; // [rsp+50h] [rbp+8h] BYREF
  IImmersiveMonitor *arg3; // [rsp+60h] [rbp+18h] BYREF
  IApplicationView *arg2; // [rsp+68h] [rbp+20h] BYREF

  arg2 = view;
  arg3 = monitor;
  arg1[1] = (IUnknown *)-2LL;
  viewInfo.ptr_ = 0LL;
  arg1[0] = *(IUnknown **)&this[-1].gap50;
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&viewInfo);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>(
         &viewInfo.ptr_,
         arg1,
         &arg2,
         &arg3);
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
         (WindowSizeConverter *)((char *)this - 64),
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
