/*
 * XREFs of ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x18009E5D0
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@QEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEBQEAVCompactOverlayManager@@@Z @ 0x18009D5A8 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@QEAVCompactOverlayMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIFullScreenManager@@U?$InterfaceList@UIFullScreenManagerPriv@@U?$InterfaceList@UIFullScreenNotificationService@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052070 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UIF.c)
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x18009F3B0 (--$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotifica.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x18009F458 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFull.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180335A8C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenEventListener::RuntimeClassInitialize(
        FullscreenEventListener *this,
        IImmersiveMonitor *monitor,
        CompactOverlayManager *manager)
{
  CompactOverlayManager *ptr; // rcx
  int Service; // eax
  HRESULT (__fastcall *v8)(IRudeWindowManager *, IRudeWindowManagerEvents *, unsigned int *); // r8
  HRESULT (__fastcall *v9)(IRudeWindowManager *, unsigned int); // r9
  unsigned int v10; // ebx
  unsigned int v11; // edx
  int v12; // eax
  HRESULT (__fastcall *v13)(IFullScreenPositionerNotificationService *, IFullScreenPositionerNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v14)(IFullScreenPositionerNotificationService *, unsigned int); // r9
  unsigned int v15; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositionerNotificationService> fullscreenPositioner; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IRudeWindowManager> rudeWindowManager; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->m_monitor, monitor);
  if ( this->m_manager.ptr_ != manager )
  {
    if ( manager )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)manager);
    ptr = this->m_manager.ptr_;
    this->m_manager.ptr_ = manager;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IFullScreenManager,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  rudeWindowManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rudeWindowManager);
  Service = IUnknown_QueryService(
              monitor,
              &IID_IRudeWindowManager,
              &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
              (void **)&rudeWindowManager.ptr_);
  v10 = Service;
  if ( Service >= 0 )
  {
    Service = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),FullscreenEventListener *>(
                &this->m_fullscreenCookieWin32,
                rudeWindowManager.ptr_,
                v8,
                v9,
                this);
    v10 = Service;
    if ( Service < 0 )
    {
      v11 = 138;
      goto LABEL_10;
    }
    fullscreenPositioner.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fullscreenPositioner);
    v12 = IUnknown_QueryService(
            monitor,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
            (void **)&fullscreenPositioner.ptr_);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = SmartCookie::Register<IFullScreenPositionerNotificationService,long (IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
              &this->m_fullscreenCookieUWA,
              fullscreenPositioner.ptr_,
              v13,
              v14,
              this);
      v10 = v12;
      if ( v12 >= 0 )
      {
        v10 = 0;
        goto LABEL_17;
      }
      v15 = 145;
    }
    else
    {
      v15 = 141;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v12);
LABEL_17:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fullscreenPositioner);
    goto LABEL_18;
  }
  v11 = 134;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    Service);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rudeWindowManager);
  return v10;
}
