/*
 * XREFs of ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180083C10
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x18007DB30 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x18007DC90 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x180088DD0 (-RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::SubscribeToServices(
        FullScreenPositioner *this,
        CNonLockingImmersiveMonitor *serviceProvider)
{
  void **v4; // rbx
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT Service; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *v8)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT v9; // eax
  HRESULT (__fastcall *v10)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT v11; // eax
  HRESULT (__fastcall *v12)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v13; // eax
  HRESULT (__fastcall *v14)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>,1,0> *v15; // r9
  int v16; // eax
  IImmersiveMonitor *ptr; // rcx
  HRESULT (__fastcall *v18)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_m_monitor; // r9
  int v20; // eax
  IApplicationView *v21; // rcx
  HRESULT (__fastcall *v22)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_currentView; // r9
  int v24; // eax
  unsigned __int64 *p_celemCapacity; // rdi
  IActiveZBandNotificationForMonitor *v26; // rdx
  unsigned int *p_m_rotationManager; // r8
  HRESULT (__fastcall *Register)(IActiveZBandNotificationForMonitorService *, IActiveZBandNotificationForMonitor *, unsigned int *); // rax
  int v29; // eax
  IImmersiveMonitorNotification *v30; // rdx
  unsigned int *v31; // r8
  HRESULT (__fastcall *v32)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v33; // eax
  int v34; // eax
  ITabletModeChangeListener *v35; // rdx
  unsigned int *v36; // r8
  HRESULT (__fastcall *RegisterForTabletModeChanges)(ITabletModeController *, ITabletModeChangeListener *, unsigned int *); // rax
  int v38; // eax
  HRESULT (__fastcall *GetMode)(ITabletModeController *, _TABLETMODESTATE *); // rax
  unsigned int v41; // edx
  HRESULT v42; // r9d
  void *retaddr; // [rsp+78h] [rbp+30h]
  _TABLETMODESTATE tabletModeState; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> tabletModeController; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> monitorNotifyService; // [rsp+90h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IActiveZBandNotificationForMonitorService> ZBandNotificationService; // [rsp+98h] [rbp+50h] BYREF

  v4 = (void **)&this->gap80;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap80);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                serviceProvider,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                v4);
  else
    Service = QueryService(
                serviceProvider,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                v4);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x85u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      Service);
    return v7;
  }
  ZBandNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ZBandNotificationService);
  v8 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v8 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v9 = CNonLockingImmersiveMonitor::QueryService(
           serviceProvider,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           (void **)&ZBandNotificationService.ptr_);
  else
    v9 = v8(
           serviceProvider,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           (void **)&ZBandNotificationService.ptr_);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x88u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v9);
    goto LABEL_41;
  }
  monitorNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorNotifyService);
  v10 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v10 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v11 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&monitorNotifyService.ptr_);
  else
    v11 = v10(
            serviceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&monitorNotifyService.ptr_);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v11);
    goto LABEL_40;
  }
  tabletModeController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeController);
  v12 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&tabletModeController.ptr_);
  else
    v13 = v12(
            serviceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&tabletModeController.ptr_);
  v7 = v13;
  if ( v13 < 0 )
  {
    v41 = 142;
LABEL_65:
    v42 = v7;
    goto LABEL_66;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>,1,0>);
  v14 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  v15 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>,1,0>;
  if ( (char *)v14 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            (void **)&v15->__vftable);
  else
    v16 = v14(
            serviceProvider,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            (void **)&v15->__vftable);
  v7 = v16;
  if ( v16 < 0 )
  {
    v41 = 144;
    goto LABEL_65;
  }
  ptr = this->m_monitor.ptr_;
  if ( ptr )
  {
    this->m_monitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v18 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  p_m_monitor = &this->m_monitor;
  if ( (char *)v18 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v20 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            (void **)&p_m_monitor->ptr_);
  else
    v20 = v18(
            serviceProvider,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
            (void **)&p_m_monitor->ptr_);
  v7 = v20;
  if ( v20 < 0 )
  {
    v41 = 145;
    goto LABEL_65;
  }
  v21 = this->m_currentView.ptr_;
  if ( v21 )
  {
    this->m_currentView.ptr_ = 0LL;
    v21->Release(v21);
  }
  v22 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  p_m_currentView = &this->m_currentView;
  if ( (char *)v22 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v24 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            (void **)&p_m_currentView->ptr_);
  else
    v24 = v22(
            serviceProvider,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            (void **)&p_m_currentView->ptr_);
  v7 = v24;
  if ( v24 < 0 )
  {
    v41 = 146;
    goto LABEL_65;
  }
  p_celemCapacity = &this[-1].m_notificationListeners._rgspCallbacks._celemCapacity;
  v26 = (IActiveZBandNotificationForMonitor *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_notificationListeners._rgspCallbacks._celemCapacity >> 64));
  p_m_rotationManager = (unsigned int *)&this->m_rotationManager;
  Register = ZBandNotificationService.ptr_->Register;
  if ( (char *)Register == (char *)CApplicationTargetingTracker::RegisterForTargetingChanges )
    v29 = CApplicationTargetingTracker::RegisterForTargetingChanges(
            (CSyncIAMEventHandler *)ZBandNotificationService.ptr_,
            v26,
            p_m_rotationManager);
  else
    v29 = Register(ZBandNotificationService.ptr_, v26, p_m_rotationManager);
  v7 = v29;
  if ( v29 < 0 )
  {
    v41 = 148;
    goto LABEL_65;
  }
  v30 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_celemCapacity >> 64));
  v31 = (unsigned int *)&this->m_rotationManager.ptr_ + 1;
  v32 = monitorNotifyService.ptr_->Register;
  if ( (char *)v32 == (char *)CImmersiveMonitorManager::Register )
    v33 = CImmersiveMonitorManager::Register((CImmersiveMonitorManager *)monitorNotifyService.ptr_, v30, v31);
  else
    v33 = v32(monitorNotifyService.ptr_, v30, v31);
  v7 = v33;
  if ( v33 < 0 )
  {
    v41 = 149;
    goto LABEL_65;
  }
  v34 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, _QWORD, Microsoft::WRL::ComPtr<IApplicationWindowSizingPersistence> *))this->QueryInterface
         + 11))(
          this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>,1,0>::IFullScreenPositionerTestHandler::IUnknown::__vftable,
          (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_celemCapacity >> 64),
          &this->m_windowSizingPersistence);
  v7 = v34;
  if ( v34 >= 0 )
  {
    v35 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > >,1,0> & -(__int64)(this != (FullScreenPositioner *)16));
    v36 = (unsigned int *)&this->m_windowSizingPersistence.ptr_ + 1;
    RegisterForTabletModeChanges = tabletModeController.ptr_->RegisterForTabletModeChanges;
    if ( (char *)RegisterForTabletModeChanges == (char *)TabletModeController::RegisterForTabletModeChanges )
      v38 = TabletModeController::RegisterForTabletModeChanges(
              (TabletModeController *)tabletModeController.ptr_,
              v35,
              v36);
    else
      v38 = RegisterForTabletModeChanges(tabletModeController.ptr_, v35, v36);
    v7 = v38;
    if ( v38 >= 0 )
    {
      GetMode = tabletModeController.ptr_->GetMode;
      if ( (char *)GetMode == (char *)TabletModeController::GetMode )
        TabletModeController::GetMode((TabletModeController *)tabletModeController.ptr_, &tabletModeState);
      else
        GetMode(tabletModeController.ptr_, &tabletModeState);
      LOBYTE(this->m_notificationListeners._rgspCallbacks._parrayT) = tabletModeState == TABLETMODESTATE_TABLETMODE;
      v7 = 0;
      goto LABEL_39;
    }
    v41 = 151;
    goto LABEL_65;
  }
  v42 = v34;
  v41 = 150;
LABEL_66:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v41,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v42);
LABEL_39:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeController);
LABEL_40:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorNotifyService);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ZBandNotificationService);
  return v7;
}
