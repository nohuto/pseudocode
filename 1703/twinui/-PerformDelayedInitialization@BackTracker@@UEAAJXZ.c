/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180072800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x180068570 (-GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x180068CE0 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180071FD0 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x18007D3D0 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x18007DB30 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180097CF4 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18041B890 (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rdi
  BackTracker *v3; // rbx
  char v4; // bp
  HRESULT Service; // eax
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *p_m_monitorManager; // r15
  HRESULT v8; // eax
  unsigned int *p_m_dispatcher; // r8
  IShellTargetingChangeNotification *v10; // rdx
  ShellTargetingTracker *ptr; // rcx
  HRESULT (__fastcall *GetCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  int v13; // eax
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // r14
  HRESULT v15; // eax
  unsigned int *v16; // r8
  ITabletModePositionerManagerNotification *v17; // rdx
  TabletModePositionerManager *v18; // rcx
  HRESULT (__fastcall *GetViews)(IApplicationViewCollection *, IObjectArray **); // rax
  int v20; // eax
  ShellTargetingTracker *v21; // r14
  SHELL_TARGET_IDENTIFIER *p_m_state; // rdx
  Microsoft::WRL::ComPtr<IGITCookieObject> **p_m_inAppBackTarget; // r8
  __int64 (__fastcall *v24)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER *, Microsoft::WRL::ComPtr<IGITCookieObject> **); // rax
  int Target; // eax
  IShellTargetingTracker *v26; // rcx
  HRESULT (__fastcall *RegisterForTargetingChanges)(IShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *); // rax
  int Mode; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBackComponentService,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0> *v29; // rcx
  HRESULT (__fastcall *InvokeBack)(IBackComponentService *, BACK_INVOKE_FLAGS); // rax
  int v31; // eax
  HRESULT Instance; // eax
  const _GUID *v33; // r8
  ITabletModePositionerManager *v34; // rcx
  HRESULT v36; // r9d
  unsigned int v37; // edx
  unsigned int v38; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _TABLETMODESTATE tabletMode; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellTargetingContractManager> targetingContractManager; // [rsp+58h] [rbp+10h] BYREF

  p_m_sharedActivityData = &this->m_activity.m_sharedActivityData;
  v3 = (BackTracker *)((char *)this - 16);
  v4 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_activity.m_sharedActivityData);
  Service = IUnknown_QueryService(
              this[-1].m_targetApplicationView.ptr_,
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)&p_m_sharedActivityData->m_pCopy);
  v6 = Service;
  if ( Service < 0 )
  {
    v36 = Service;
    v37 = 134;
LABEL_40:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v37,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v36);
    goto LABEL_41;
  }
  p_m_monitorManager = &this->m_monitorManager;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  v8 = IUnknown_QueryService(
         this[-1].m_targetApplicationView.ptr_,
         (const GUID *const)&SID_ShellTargetingTracker,
         &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
         (void **)&this->m_monitorManager.ptr_);
  v6 = v8;
  if ( v8 < 0 )
  {
    v36 = v8;
    v37 = 136;
    goto LABEL_40;
  }
  p_m_dispatcher = (unsigned int *)&this->m_dispatcher;
  v10 = (IShellTargetingChangeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  ptr = (ShellTargetingTracker *)p_m_monitorManager->ptr_;
  GetCount = p_m_monitorManager->ptr_->GetCount;
  if ( (char *)GetCount == (char *)CBandWorkArea::AddClient )
    v13 = CBandWorkArea::AddClient(ptr, v10, p_m_dispatcher);
  else
    v13 = ((__int64 (__fastcall *)(ShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *))GetCount)(
            ptr,
            v10,
            p_m_dispatcher);
  v6 = v13;
  if ( v13 < 0 )
  {
    v37 = 137;
LABEL_39:
    v36 = v6;
    goto LABEL_40;
  }
  p_m_viewCollection = &this->m_viewCollection;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  v15 = IUnknown_QueryService(
          this[-1].m_targetApplicationView.ptr_,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          (void **)&this->m_viewCollection.ptr_);
  v6 = v15;
  if ( v15 < 0 )
  {
    v36 = v15;
    v37 = 139;
    goto LABEL_40;
  }
  v16 = (unsigned int *)&this->m_launcherBackContract.ptr_ + 1;
  v17 = (ITabletModePositionerManagerNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  v18 = (TabletModePositionerManager *)p_m_viewCollection->ptr_;
  GetViews = p_m_viewCollection->ptr_->GetViews;
  if ( (char *)GetViews == (char *)TabletModePositionerManager::RegisterForAppLayoutChanges )
    v20 = TabletModePositionerManager::RegisterForAppLayoutChanges(v18, v17, v16);
  else
    v20 = ((__int64 (__fastcall *)(TabletModePositionerManager *, ITabletModePositionerManagerNotification *, unsigned int *))GetViews)(
            v18,
            v17,
            v16);
  v6 = v20;
  if ( v20 < 0 )
  {
    v37 = 140;
    goto LABEL_39;
  }
  v21 = (ShellTargetingTracker *)p_m_monitorManager->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_inAppBackTarget);
  p_m_state = (SHELL_TARGET_IDENTIFIER *)&this->m_state;
  p_m_inAppBackTarget = (Microsoft::WRL::ComPtr<IGITCookieObject> **)&this->m_inAppBackTarget;
  v24 = *(__int64 (__fastcall **)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER *, Microsoft::WRL::ComPtr<IGITCookieObject> **))v21->gap28;
  if ( v24 == ShellTargetingTracker::GetTarget )
    Target = ShellTargetingTracker::GetTarget(v21, p_m_state, p_m_inAppBackTarget);
  else
    Target = v24(v21, p_m_state, p_m_inAppBackTarget);
  v6 = Target;
  if ( Target < 0 )
  {
    v37 = 143;
    goto LABEL_39;
  }
  v26 = this->m_shellTargetingTracker.ptr_;
  RegisterForTargetingChanges = v26->RegisterForTargetingChanges;
  if ( (char *)RegisterForTargetingChanges == (char *)TabletModeController::GetMode )
    Mode = TabletModeController::GetMode((TabletModeController *)v26, &tabletMode);
  else
    Mode = ((__int64 (__fastcall *)(IShellTargetingTracker *, _TABLETMODESTATE *))RegisterForTargetingChanges)(
             v26,
             &tabletMode);
  v6 = Mode;
  if ( Mode < 0 )
  {
    v37 = 148;
    goto LABEL_39;
  }
  v29 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBackComponentService,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
  InvokeBack = this->InvokeBack;
  if ( (char *)InvokeBack == (char *)BackTracker::TabletModeChanged )
    v31 = BackTracker::TabletModeChanged((BackTracker *)v29, tabletMode);
  else
    v31 = InvokeBack(v29, (BACK_INVOKE_FLAGS)tabletMode);
  v6 = v31;
  if ( v31 < 0 )
  {
    v37 = 149;
    goto LABEL_39;
  }
  targetingContractManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  Instance = p_m_monitorManager->ptr_->QueryInterface(
               p_m_monitorManager->ptr_,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               (void **)&targetingContractManager.ptr_);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v38 = 153;
  }
  else
  {
    v34 = this->m_tabletModePositionerManager.ptr_;
    if ( v34 )
    {
      this->m_tabletModePositionerManager.ptr_ = 0LL;
      v34->Release(v34);
    }
    Instance = LauncherContract_CreateInstance(
                 targetingContractManager.ptr_,
                 (IImmersiveMonitorManager *)this->m_activity.m_activityData.m_lock.m_lock.Value,
                 v33,
                 (void **)&this->m_tabletModePositionerManager.ptr_);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v6 = 0;
      goto LABEL_24;
    }
    v38 = 154;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v38,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    Instance);
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  if ( v4 )
LABEL_41:
    BackTracker::Destroy(v3);
  return v6;
}
