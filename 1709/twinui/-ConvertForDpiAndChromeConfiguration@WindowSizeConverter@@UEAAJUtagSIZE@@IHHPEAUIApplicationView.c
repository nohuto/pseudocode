/*
 * XREFs of ?ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x1803DE490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180013EF8 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForDpiAndChromeConfiguration(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        unsigned int dpi,
        unsigned int hasAppDrawnTitleBar,
        int hasChrome,
        IApplicationViewTitlebarConfiguration *titlebarConfig,
        tagSIZE *windowSize)
{
  HRESULT MonitorForDpi; // eax
  unsigned int v12; // edi
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp+8h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  MonitorForDpi = WindowSizeConverter::GetMonitorForDpi((WindowSizeConverter *)((char *)this - 88), dpi, &monitor.ptr_);
  v12 = MonitorForDpi;
  if ( MonitorForDpi >= 0 )
  {
    MonitorForDpi = (*(__int64 (__fastcall **)(WindowSizeConverter *, tagSIZE, IImmersiveMonitor *, _QWORD, int, IApplicationViewTitlebarConfiguration *, tagSIZE *))&this->gap28[8])(
                      this,
                      logicalClientSize,
                      monitor.ptr_,
                      hasAppDrawnTitleBar,
                      hasChrome,
                      titlebarConfig,
                      windowSize);
    v12 = MonitorForDpi;
    if ( MonitorForDpi >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 319;
  }
  else
  {
    v13 = 318;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    MonitorForDpi);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v12;
}
