/*
 * XREFs of ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1804433DC
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x180442080 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180442D94 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x180442E40 (--$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotifi.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180443488 (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FacadeWindow_CreateInstance(
        IImmersiveLauncher *launcher,
        IImmersiveMonitorNotificationService *monitorNotificationService,
        ISwitchThumbnailDeviceManager *switchThumbnailDeviceManager,
        IFacadeWindow **result)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IImmersiveLauncher *v10; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveMonitorNotificationService *v11; // [rsp+48h] [rbp+10h] BYREF
  ISwitchThumbnailDeviceManager *v12; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<FacadeWindow> facadeWindow; // [rsp+58h] [rbp+20h] BYREF

  v12 = switchThumbnailDeviceManager;
  v11 = monitorNotificationService;
  v10 = launcher;
  *result = 0LL;
  facadeWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&facadeWindow);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
         &facadeWindow.ptr_,
         &v10,
         &v11,
         &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification>>(
           facadeWindow.ptr_,
           &GUID_ee009637_c706_44ef_ac38_8ac555617df9,
           (void **)result);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFCu,
        "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
        v7);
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
  return v6;
}
