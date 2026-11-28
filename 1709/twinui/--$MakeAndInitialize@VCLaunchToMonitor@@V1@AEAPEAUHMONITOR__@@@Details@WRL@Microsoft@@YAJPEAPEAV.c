/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x1800ADBA0
 * Callers:
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001A0EC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180027694 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E150 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x180075D68 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x1800ADC8C (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
        CLaunchToMonitor **result,
        HMONITOR__ **<args_0>)
{
  unsigned int v2; // ebx
  CLaunchToMonitor *v5; // rax
  HMONITOR__ *v6; // rbp
  CLaunchToMonitor *v7; // rax
  CLaunchToMonitor *v8; // rdi
  CWRLObjectWithGITSite *v9; // rcx
  __int64 (__fastcall *SetSite)(CWRLObjectWithGITSite *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> *); // rax
  Microsoft::WRL::ComPtr<CLaunchToMonitor> object; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (CLaunchToMonitor *)operator new(0x48uLL, &std::nothrow);
  if ( v5 )
  {
    CLaunchToMonitor::CLaunchToMonitor(v5);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v9 = &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite>;
    SetSite = (__int64 (__fastcall *)(CWRLObjectWithGITSite *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider> *))v7->SetSite;
    if ( SetSite == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v9, 0LL);
    else
      SetSite(v9, 0LL);
    v8->_hMonitor = v6;
    v8->AddRef(v8);
    *result = v8;
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
