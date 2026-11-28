/*
 * XREFs of ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x18012E970
 * Callers:
 *     ?GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z @ 0x18009F090 (-GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18012E4B0 (-GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x18012EA30 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForDpiAndView(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        int a3,
        struct IApplicationView *a4,
        struct tagSIZE *a5)
{
  int MonitorForDpi; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(WindowSizeConverter *__hidden, struct tagSIZE, struct IImmersiveMonitor *, struct IApplicationView *, struct tagSIZE *); // rax
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v16; // [rsp+50h] [rbp+8h] BYREF
  struct tagSIZE v17; // [rsp+58h] [rbp+10h]

  v17 = a2;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  MonitorForDpi = WindowSizeConverter::GetMonitorForDpi((WindowSizeConverter *)((char *)this - 64), a3, &v16);
  v9 = MonitorForDpi;
  if ( MonitorForDpi < 0 )
  {
    v13 = (unsigned int)MonitorForDpi;
    v14 = 278LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)v13);
    goto LABEL_6;
  }
  v10 = *(__int64 (__fastcall **)(WindowSizeConverter *__hidden, struct tagSIZE, struct IImmersiveMonitor *, struct IApplicationView *, struct tagSIZE *))(*(_QWORD *)this + 32LL);
  if ( v10 == WindowSizeConverter::ConvertForMonitorAndView )
    v11 = WindowSizeConverter::ConvertForMonitorAndView(this, v17, v16, a4, a5);
  else
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v10)(this, v17, v16, a4, a5);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 279LL;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v9;
}
