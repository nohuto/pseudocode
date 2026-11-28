/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1804EA1B4
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke @ 0x180072A70 (CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___--Invoke.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041B410 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18041C278 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetTabletModePositioner(IUnknown *site, ITabletModePositioner **ppv)
{
  int Service; // eax
  unsigned int v5; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v7; // eax
  int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+50h] [rbp+18h] BYREF

  *ppv = 0LL;
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  Service = IUnknown_QueryService(
              site,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&monitorManager.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    primaryMonitor.ptr_ = 0LL;
    ptr = monitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    v7 = ptr->QueryService(
           ptr,
           0LL,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&primaryMonitor.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v8 = IUnknown_QueryService(
             primaryMonitor.ptr_,
             &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
             &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
             (void **)ppv);
      v5 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp", v8);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2Bu,
        "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28u,
      "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v5;
}
