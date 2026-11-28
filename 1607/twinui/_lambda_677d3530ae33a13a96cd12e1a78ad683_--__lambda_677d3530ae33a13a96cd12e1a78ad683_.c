/*
 * XREFs of _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1804A8B48
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@Z @ 0x1804A7FD8 (--$Callback@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@WRL@Microsoft@@AEAV_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@Z @ 0x1804A82B8 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details.c)
 *     ??_E?$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804A8EC0 (--_E-$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@WRL@.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1804A93C0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_(__int64 *a1)
{
  __int64 v2; // rcx
  void (*v3)(void); // rax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 4));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v2,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v3();
  }
}
