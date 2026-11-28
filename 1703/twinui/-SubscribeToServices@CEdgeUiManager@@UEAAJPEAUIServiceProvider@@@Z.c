/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800866C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x180051420 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x18007DC90 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z @ 0x1800839E0 (-Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x180085390 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800ADBC0 (-AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::SubscribeToServices(
        CEdgeUiManager *this,
        CNonLockingImmersiveMonitor *pServiceProvider)
{
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  unsigned int v6; // ebx
  HRESULT (__fastcall *v7)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v8; // eax
  void ***p_parrayT; // r15
  void **parrayT; // rcx
  void **v11; // r9
  HRESULT (__fastcall *v12)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v13; // eax
  void **v14; // r9
  HRESULT (__fastcall *v15)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v16; // eax
  unsigned __int64 *p_celemCapacity; // r9
  HRESULT (__fastcall *v18)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v19; // eax
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> *p_spImmersiveSettingsCache; // r13
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> *v21; // r9
  HRESULT (__fastcall *v22)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v23; // eax
  Microsoft::WRL::ComPtr<IImmersiveLayout> *p_spLayout; // r9
  HRESULT (__fastcall *v25)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v26; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> *p_spActionCenterExperienceManager; // r12
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> *v28; // r9
  HRESULT (__fastcall *v29)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v30; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *p_lockscreenStateSubscription; // rdi
  int v32; // eax
  tagRECT *p_cxCornerBody; // rdx
  HRESULT (__fastcall *GetDisplayRect)(IImmersiveMonitor *, tagRECT *); // rax
  int DisplayRect; // eax
  unsigned __int64 *v36; // rbx
  __int64 v37; // r14
  IEdgeUiManagerInternal *v38; // rdx
  CEdgeUiDeviceManager *v39; // rcx
  HRESULT (__fastcall *v40)(CEdgeUiDeviceManager *, IEdgeUiManagerInternal *); // rax
  int v41; // eax
  unsigned int *p_dwShellHookCookie; // r8
  IFullScreenPositionerNotification *v43; // rdx
  FullScreenPositioner *ptr; // rcx
  HRESULT (__fastcall *OnSettingChanged)(IImmersiveSettingsCache *, SETTING_IDENTIFIER); // rax
  int v46; // eax
  unsigned int *p_dwModeCookie; // r8
  IEnterpriseIdChangeNotification *v48; // rdx
  IImmersiveLayout *v49; // rcx
  HRESULT (__fastcall *RegisterLayoutClient)(IImmersiveLayout *, unsigned int, IImmersiveLayoutClient *, unsigned int *); // rax
  int v51; // eax
  TabletModeController *v52; // rcx
  unsigned int *p_dwMobodyLayoutChangedCookie; // r8
  ITabletModeChangeListener *v54; // rdx
  HRESULT (__fastcall *remove_Shown)(Windows::Internal::Shell::Experience::IActionCenterExperienceManager *, EventRegistrationToken); // rax
  int v56; // eax
  unsigned int v58; // edx
  HRESULT v59; // r9d
  void *retaddr; // [rsp+68h] [rbp+38h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSystemModeNotificationService> spModeService; // [rsp+80h] [rbp+50h] BYREF

  spModeService.ptr_ = 0LL;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModeService);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                pServiceProvider,
                &IID_IImmersiveSystemMode,
                &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
                (void **)&spModeService.ptr_);
  else
    Service = QueryService(
                pServiceProvider,
                &IID_IImmersiveSystemMode,
                &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
                (void **)&spModeService.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v58 = 760;
LABEL_74:
    v59 = v6;
    goto LABEL_75;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v7 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v7 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v8 = CNonLockingImmersiveMonitor::QueryService(
           pServiceProvider,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&spMonitor.ptr_);
  else
    v8 = v7(
           pServiceProvider,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&spMonitor.ptr_);
  v6 = v8;
  if ( v8 < 0 )
  {
    v58 = 761;
    goto LABEL_74;
  }
  p_parrayT = &this->_rgPointerDevices._parrayT;
  parrayT = this->_rgPointerDevices._parrayT;
  if ( parrayT )
  {
    *p_parrayT = 0LL;
    (*((void (__fastcall **)(void **))*parrayT + 2))(parrayT);
  }
  v11 = (void **)&this->_rgPointerDevices._parrayT;
  v12 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            &IID_IEdgeUiDeviceManager,
            &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
            v11);
  else
    v13 = v12(pServiceProvider, &IID_IEdgeUiDeviceManager, &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249, v11);
  v6 = v13;
  if ( v13 < 0 )
  {
    v58 = 762;
    goto LABEL_74;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._parrayT);
  v14 = (void **)&this->_rgInputObservers._parrayT;
  v15 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            (_GUID *)&SID_ImmersiveSettingsCache,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            v14);
  else
    v16 = v15(
            pServiceProvider,
            (const _GUID *)&SID_ImmersiveSettingsCache,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            v14);
  v6 = v16;
  if ( v16 < 0 )
  {
    v58 = 763;
    goto LABEL_74;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celemCapacity);
  p_celemCapacity = &this->_rgInputObservers._celemCapacity;
  v18 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v18 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v19 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            (_GUID *)&SID_ImmersiveLayout,
            &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
            (void **)p_celemCapacity);
  else
    v19 = v18(
            pServiceProvider,
            (const _GUID *)&SID_ImmersiveLayout,
            &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
            (void **)p_celemCapacity);
  v6 = v19;
  if ( v19 < 0 )
  {
    v58 = 764;
    goto LABEL_74;
  }
  p_spImmersiveSettingsCache = &this->_spImmersiveSettingsCache;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmersiveSettingsCache);
  v21 = &this->_spImmersiveSettingsCache;
  v22 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v22 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v23 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
            (void **)&v21->ptr_);
  else
    v23 = v22(
            pServiceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
            (void **)&v21->ptr_);
  v6 = v23;
  if ( v23 < 0 )
  {
    v58 = 765;
    goto LABEL_74;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spLayout);
  p_spLayout = &this->_spLayout;
  v25 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v25 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v26 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            &IID_IRudeWindowManager,
            &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
            (void **)&p_spLayout->ptr_);
  else
    v26 = v25(
            pServiceProvider,
            &IID_IRudeWindowManager,
            &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
            (void **)&p_spLayout->ptr_);
  v6 = v26;
  if ( v26 < 0 )
  {
    v58 = 766;
    goto LABEL_74;
  }
  p_spActionCenterExperienceManager = &this->_spActionCenterExperienceManager;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spActionCenterExperienceManager);
  v28 = &this->_spActionCenterExperienceManager;
  v29 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)v29 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v30 = CNonLockingImmersiveMonitor::QueryService(
            pServiceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&v28->ptr_);
  else
    v30 = v29(
            pServiceProvider,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&v28->ptr_);
  v6 = v30;
  if ( v30 < 0 )
  {
    v58 = 767;
    goto LABEL_74;
  }
  p_lockscreenStateSubscription = &this[-1]._lockscreenStateSubscription;
  v32 = spModeService.ptr_->Register(
          spModeService.ptr_,
          (IImmersiveSystemModeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._lockscreenStateSubscription >> 64)),
          (unsigned int *)((char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiManagerInternal,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputCallback,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiManagerInternal,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputCallback,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputCallback,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>,1,0>::ITabletModeChangeListener::IUnknown::__vftable
                         + 4));
  v6 = v32;
  if ( v32 < 0 )
  {
    v59 = v32;
    v58 = 769;
LABEL_75:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v58, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v59);
    goto LABEL_46;
  }
  p_cxCornerBody = (tagRECT *)&this->_cxCornerBody;
  GetDisplayRect = spMonitor.ptr_->GetDisplayRect;
  if ( (char *)GetDisplayRect == (char *)CNonLockingImmersiveMonitor::GetDisplayRect )
    DisplayRect = CNonLockingImmersiveMonitor::GetDisplayRect(
                    (CNonLockingImmersiveMonitor *)spMonitor.ptr_,
                    p_cxCornerBody);
  else
    DisplayRect = GetDisplayRect(spMonitor.ptr_, p_cxCornerBody);
  v6 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v58 = 770;
    goto LABEL_74;
  }
  v36 = &this->_rgPointerDevices._celemCapacity;
  v37 = 9LL;
  do
  {
    IUnknown_SetSite((IUnknown *)*v36++, (CEdgeUiManager *)((char *)this - 16));
    --v37;
  }
  while ( v37 );
  v38 = (IEdgeUiManagerInternal *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_lockscreenStateSubscription >> 64));
  v39 = (CEdgeUiDeviceManager *)*p_parrayT;
  v40 = (HRESULT (__fastcall *)(CEdgeUiDeviceManager *, IEdgeUiManagerInternal *))*((_QWORD *)**p_parrayT + 3);
  if ( v40 == CEdgeUiDeviceManager::AddEdgeUiManager )
    v41 = CEdgeUiDeviceManager::AddEdgeUiManager(v39, v38);
  else
    v41 = v40(v39, v38);
  v6 = v41;
  if ( v41 < 0 )
  {
    v58 = 778;
    goto LABEL_74;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((CEdgeUiManager *)((char *)this - 16), EDGE_LAYOUT_INIT);
  p_dwShellHookCookie = &this->_dwShellHookCookie;
  v43 = (IFullScreenPositionerNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_lockscreenStateSubscription >> 64));
  ptr = (FullScreenPositioner *)p_spImmersiveSettingsCache->ptr_;
  OnSettingChanged = p_spImmersiveSettingsCache->ptr_->OnSettingChanged;
  if ( (char *)OnSettingChanged == (char *)FullScreenPositioner::Register )
    v46 = FullScreenPositioner::Register(ptr, v43, p_dwShellHookCookie);
  else
    v46 = ((__int64 (__fastcall *)(FullScreenPositioner *, IFullScreenPositionerNotification *, unsigned int *))OnSettingChanged)(
            ptr,
            v43,
            p_dwShellHookCookie);
  v6 = v46;
  if ( v46 < 0 )
  {
    v58 = 782;
    goto LABEL_74;
  }
  p_dwModeCookie = &this->_dwModeCookie;
  v48 = (IEnterpriseIdChangeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)p_lockscreenStateSubscription >> 64));
  v49 = this->_spLayout.ptr_;
  RegisterLayoutClient = v49->RegisterLayoutClient;
  if ( (char *)RegisterLayoutClient == (char *)CRudeWindowManager::Register )
    v51 = CRudeWindowManager::Register((EDPNotificationHost *)v49, v48, p_dwModeCookie);
  else
    v51 = ((__int64 (__fastcall *)(IImmersiveLayout *, IEnterpriseIdChangeNotification *, unsigned int *))RegisterLayoutClient)(
            v49,
            v48,
            p_dwModeCookie);
  v6 = v51;
  if ( v51 < 0 )
  {
    v58 = 783;
    goto LABEL_74;
  }
  v52 = (TabletModeController *)p_spActionCenterExperienceManager->ptr_;
  p_dwMobodyLayoutChangedCookie = &this->_dwMobodyLayoutChangedCookie;
  v54 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiManagerInternal,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputCallback,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != (CEdgeUiManager *)16));
  remove_Shown = p_spActionCenterExperienceManager->ptr_->remove_Shown;
  if ( (char *)remove_Shown == (char *)TabletModeController::RegisterForTabletModeChanges )
    v56 = TabletModeController::RegisterForTabletModeChanges(v52, v54, p_dwMobodyLayoutChangedCookie);
  else
    v56 = ((__int64 (__fastcall *)(TabletModeController *, ITabletModeChangeListener *, unsigned int *))remove_Shown)(
            v52,
            v54,
            p_dwMobodyLayoutChangedCookie);
  v6 = v56;
  if ( v56 < 0 )
  {
    v58 = 784;
    goto LABEL_74;
  }
  v6 = 0;
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModeService);
  return v6;
}
