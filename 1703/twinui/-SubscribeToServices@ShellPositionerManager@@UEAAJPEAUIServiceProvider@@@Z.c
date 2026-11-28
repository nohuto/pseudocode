/*
 * XREFs of ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x18006C0B8 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x18007DB30 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x18007DC90 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::SubscribeToServices(
        ShellPositionerManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *p_m_monitorManager; // r14
  unsigned int *v6; // r8
  ITabletModeChangeListener *v7; // rdx
  TabletModeController *ptr; // rcx
  HRESULT (__fastcall *QueryService)(IImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **); // rax
  int v10; // eax
  TabletModeController *v11; // rcx
  _TABLETMODESTATE *v12; // rdx
  HRESULT (__fastcall *GetCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  unsigned int v15; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap70);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&this->gap70);
  if ( v4 < 0 )
  {
    v15 = 159;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletMode);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->m_tabletMode);
  if ( v4 < 0 )
  {
    v15 = 160;
    goto LABEL_15;
  }
  p_m_monitorManager = &this->m_monitorManager;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (void **)&this->m_monitorManager);
  if ( v4 < 0 )
  {
    v15 = 161;
    goto LABEL_15;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::ComPtr<IApplicationViewCollection> *))(**(_QWORD **)&this->m_tabletMode + 88LL))(
         *(_QWORD *)&this->m_tabletMode,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_tabletModeController >> 64),
         &this->m_viewCollection);
  if ( v4 < 0 )
  {
    v15 = 163;
    goto LABEL_15;
  }
  v6 = (unsigned int *)&this->m_viewCollection.ptr_ + 1;
  v7 = (ITabletModeChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_tabletModeController >> 64));
  ptr = (TabletModeController *)p_m_monitorManager->ptr_;
  QueryService = p_m_monitorManager->ptr_->QueryService;
  if ( (char *)QueryService == (char *)TabletModeController::RegisterForTabletModeChanges )
    v10 = TabletModeController::RegisterForTabletModeChanges(ptr, v7, v6);
  else
    v10 = ((__int64 (__fastcall *)(TabletModeController *, ITabletModeChangeListener *, unsigned int *))QueryService)(
            ptr,
            v7,
            v6);
  v4 = v10;
  if ( v10 < 0 )
  {
    v15 = 164;
    goto LABEL_15;
  }
  v11 = (TabletModeController *)p_m_monitorManager->ptr_;
  v12 = (_TABLETMODESTATE *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerFrameworkViewTypeChangedHandler,Microsoft::WRL::Details::Nil>,1,0>;
  GetCount = p_m_monitorManager->ptr_->GetCount;
  if ( (char *)GetCount == (char *)TabletModeController::GetMode )
    TabletModeController::GetMode(v11, v12);
  else
    GetCount((IImmersiveMonitorManager *)v11, (unsigned int *)v12);
  ShellPositionerManager::RecoverPriorities((ShellPositionerManager *)((char *)this - 16));
  return 0LL;
}
