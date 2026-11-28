/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x180030A8C
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18002FEC0 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801D5CC4 (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x180030B34 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x180030CBC (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
        CLaunchToMonitor **ppvObject,
        HMONITOR__ **arg1)
{
  unsigned int v2; // ebx
  CLaunchToMonitor *v5; // rax
  HMONITOR__ *v6; // rbp
  CLaunchToMonitor *v7; // rax
  CLaunchToMonitor *v8; // rdi
  CWRLObjectWithGITSite *v9; // rcx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  Microsoft::WRL::ComPtr<CLaunchToMonitor> object; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (CLaunchToMonitor *)operator new(0x40uLL, &std::nothrow);
  if ( v5 )
  {
    CLaunchToMonitor::CLaunchToMonitor(v5);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    v9 = &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::Nil>,1,1>;
    SetSite = v7->SetSite;
    if ( (char *)SetSite == (char *)CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v9, 0LL);
    else
      SetSite(v9, 0LL);
    v8->_hMonitor = v6;
    v8->AddRef(v8);
    *ppvObject = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&object);
  return v2;
}
