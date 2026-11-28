/*
 * XREFs of ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x18047C93C
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18047B640 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x18047C34C (--$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotifi.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFacadeWindow@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18047C4F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFacadeW.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x18047CA28 (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FacadeWindow_CreateInstance(
        IImmersiveLauncher *launcher,
        IImmersiveMonitorNotificationService *monitorNotificationService,
        ISwitchThumbnailDeviceManager *switchThumbnailDeviceManager,
        IFacadeWindow **result)
{
  HRESULT v5; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v7; // rcx
  bool *v8; // r9
  FacadeWindow *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IImmersiveLauncher *arg1; // [rsp+40h] [rbp+20h] BYREF
  IImmersiveMonitorNotificationService *arg2; // [rsp+48h] [rbp+28h] BYREF
  ISwitchThumbnailDeviceManager *arg3; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<FacadeWindow> facadeWindow; // [rsp+58h] [rbp+38h] BYREF

  arg3 = switchThumbnailDeviceManager;
  arg2 = monitorNotificationService;
  arg1 = launcher;
  *result = 0LL;
  facadeWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&facadeWindow);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&facadeWindow,
         &arg1,
         &arg2,
         &arg3);
  CanCastTo = v5;
  if ( v5 >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_ee009637_c706_44ef_ac38_8ac555617df9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = facadeWindow.ptr_;
      *result = facadeWindow.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFacadeWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                    facadeWindow.ptr_,
                    v7,
                    (void **)result,
                    v8);
      if ( CanCastTo >= 0 )
        (*result)->AddRef(*result);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFCu,
        "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFBu,
      "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&facadeWindow);
  return (unsigned int)CanCastTo;
}
