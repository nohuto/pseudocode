/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800726A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x18007DC90 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18041B890 (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::SubscribeToServices(BackTracker *this, IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_m_launcher; // r15
  BackTracker *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  Microsoft::WRL::ComPtr<IShellTargetingTracker> *p_m_shellTargetingTracker; // r15
  unsigned int *p_m_launcherBackContract; // r8
  ITabletModeChangeListener *v10; // rdx
  TabletModeController *ptr; // rcx
  HRESULT (__fastcall *RegisterForTargetingChanges)(IShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *); // rax
  int v13; // eax
  unsigned int v15; // edx
  HRESULT v16; // r9d
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_launcher = &this->m_launcher;
  v4 = (BackTracker *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_launcher);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)p_m_launcher);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 115;
LABEL_16:
    v16 = v6;
    goto LABEL_17;
  }
  v6 = ((__int64 (__fastcall *)(IImmersiveLauncher *, _QWORD, char *))p_m_launcher->ptr_->GetMonitor)(
         p_m_launcher->ptr_,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64),
         (char *)&this->m_dispatcher.ptr_ + 4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 116;
    goto LABEL_16;
  }
  p_m_shellTargetingTracker = &this->m_shellTargetingTracker;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellTargetingTracker);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)&this->m_shellTargetingTracker);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 118;
    goto LABEL_16;
  }
  p_m_launcherBackContract = (unsigned int *)&this->m_launcherBackContract;
  v10 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBackComponentService,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
  ptr = (TabletModeController *)p_m_shellTargetingTracker->ptr_;
  RegisterForTargetingChanges = p_m_shellTargetingTracker->ptr_->__vftable[1].RegisterForTargetingChanges;
  if ( (char *)RegisterForTargetingChanges == (char *)TabletModeController::RegisterForTabletModeChanges )
    v13 = TabletModeController::RegisterForTabletModeChanges(ptr, v10, p_m_launcherBackContract);
  else
    v13 = RegisterForTargetingChanges(
            (IShellTargetingTracker *)ptr,
            (IShellTargetingChangeNotification *)v10,
            p_m_launcherBackContract);
  v7 = v13;
  if ( v13 < 0 )
  {
    v16 = v13;
    v15 = 119;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v16);
    BackTracker::Destroy(v4);
    return v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_activity.m_activityData.m_lock);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&this->m_activity.m_activityData.m_lock);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = 121;
    goto LABEL_16;
  }
  return 0;
}
