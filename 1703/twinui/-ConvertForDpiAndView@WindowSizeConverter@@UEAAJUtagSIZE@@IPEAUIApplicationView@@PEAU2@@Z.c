/*
 * XREFs of ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x180023240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x1800230E0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180023300 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForDpiAndView(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        unsigned int dpi,
        IApplicationView *view,
        tagSIZE *windowSize)
{
  int MonitorForDpi; // eax
  unsigned int v10; // edi
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  int v12; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp+8h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  MonitorForDpi = WindowSizeConverter::GetMonitorForDpi((WindowSizeConverter *)((char *)this - 64), dpi, &monitor.ptr_);
  v10 = MonitorForDpi;
  if ( MonitorForDpi < 0 )
  {
    v14 = MonitorForDpi;
    v15 = 288;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v14);
    goto LABEL_6;
  }
  GetSite = this->GetSite;
  if ( (char *)GetSite == (char *)WindowSizeConverter::ConvertForMonitorAndView )
    v12 = WindowSizeConverter::ConvertForMonitorAndView(this, logicalClientSize, monitor.ptr_, view, windowSize);
  else
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetSite)(
            this,
            logicalClientSize,
            monitor.ptr_,
            view,
            windowSize);
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = v12;
    v15 = 289;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v10;
}
