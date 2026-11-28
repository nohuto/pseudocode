/*
 * XREFs of ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180426740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001857C (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180426D28 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 */

__int64 *__fastcall CAllUpViewHost::GetFrameForNavigate(
        __int64 a1,
        __int64 *a2,
        struct IMultitaskingViewFrame *a3,
        int a4)
{
  bool v8; // zf
  CAllUpViewHost *v9; // r14
  int MonitorFrameForFrame; // eax
  __int64 v11; // rbx
  int MonitorFrameForMonitor; // eax
  _OWORD v14[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IImmersiveMonitor *v17; // [rsp+90h] [rbp+20h] BYREF

  *a2 = (__int64)a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2);
  v8 = *(_QWORD *)(a1 + 104) == 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !v8 && *(_QWORD *)(a1 + 152) > 1uLL )
  {
    v9 = (CAllUpViewHost *)(a1 - 120);
    MonitorFrameForFrame = CAllUpViewHost::_GetMonitorFrameForFrame(
                             (CAllUpViewHost *)(a1 - 120),
                             a3,
                             (struct MonitorFrame *)v15);
    if ( MonitorFrameForFrame >= 0 )
    {
      v17 = 0LL;
      v11 = *(_QWORD *)(a1 + 104);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( (*(int (__fastcall **)(__int64, bool, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v11 + 104LL))(
             v11,
             a4 == 5,
             *(_QWORD *)&v15[0],
             &v17) >= 0 )
      {
        memset(v14, 0, sizeof(v14));
        MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(v9, v17, (struct MonitorFrame *)v14);
        if ( MonitorFrameForMonitor >= 0 )
          Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(a2, (__int64 *)v14 + 1);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x237,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            (const char *)(unsigned int)MonitorFrameForMonitor);
        MonitorFrame::~MonitorFrame((MonitorFrame *)v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)MonitorFrameForFrame);
    }
  }
  MonitorFrame::~MonitorFrame((MonitorFrame *)v15);
  return a2;
}
