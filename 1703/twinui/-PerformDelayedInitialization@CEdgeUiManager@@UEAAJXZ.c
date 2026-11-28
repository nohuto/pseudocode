/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180086AC0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180084670 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800423D8 (--$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180053580 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180074B40 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  int Service; // ebx
  unsigned int *v3; // r9
  IImmersiveLayoutChanges *v4; // r8
  __int64 (__fastcall *RegisterForLayoutChanges)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *); // rax
  int v6; // eax
  unsigned int *p_refcount; // r9
  IImmersiveLayoutChanges *v8; // r8
  __int64 (__fastcall *v9)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *); // rax
  int v10; // eax
  IImmersiveShellHookNotification *v11; // r9
  HRESULT (__fastcall *GetIids)(IInspectable *, unsigned int *, _GUID **); // rax
  int v13; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  __int64 (__fastcall *GetExperienceManager)(CShellExperienceManagerFactory *, HSTRING, IInspectable **); // rax
  int ExperienceManager; // eax
  Microsoft::WRL::ComPtr<IInspectable> expMgr; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayoutService; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+48h] [rbp-28h] BYREF

  spLayoutService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  Service = IUnknown_QueryService(
              this[-1]._wnfHandlerDispatcher.ptr_,
              (const GUID *const)&SID_ImmersiveLayout,
              &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              (void **)&spLayoutService.ptr_);
  if ( Service >= 0 )
  {
    v3 = (unsigned int *)&this->gap90;
    v4 = (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> & -(__int64)(this != (CEdgeUiManager *)16));
    RegisterForLayoutChanges = (__int64 (__fastcall *)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *))spLayoutService.ptr_->RegisterForLayoutChanges;
    v6 = RegisterForLayoutChanges == CLayoutManager::RegisterForLayoutChanges
       ? CLayoutManager::RegisterForLayoutChanges(
           (CLayoutManager *)spLayoutService.ptr_,
           ZBID_IMMERSIVE_ACTIVEMOBODY,
           v4,
           v3)
       : RegisterForLayoutChanges((CLayoutManager *)spLayoutService.ptr_, ZBID_IMMERSIVE_ACTIVEMOBODY, v4, v3);
    Service = v6;
    if ( v6 >= 0 )
    {
      p_refcount = (unsigned int *)&this->refcount_;
      v8 = (IImmersiveLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> & -(__int64)(this != (CEdgeUiManager *)16));
      v9 = (__int64 (__fastcall *)(CLayoutManager *, ZBID, IImmersiveLayoutChanges *, unsigned int *))spLayoutService.ptr_->RegisterForLayoutChanges;
      v10 = v9 == CLayoutManager::RegisterForLayoutChanges
          ? CLayoutManager::RegisterForLayoutChanges(
              (CLayoutManager *)spLayoutService.ptr_,
              ZBID_IMMERSIVE_EDGY,
              v8,
              p_refcount)
          : v9((CLayoutManager *)spLayoutService.ptr_, ZBID_IMMERSIVE_EDGY, v8, p_refcount);
      Service = v10;
      if ( v10 >= 0 )
      {
        expMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&expMgr);
        Service = IUnknown_QueryService(
                    this[-1]._wnfHandlerDispatcher.ptr_,
                    (const GUID *const)&SID_ImmersiveShellHookService,
                    &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                    (void **)&expMgr.ptr_);
        if ( Service >= 0 )
        {
          v11 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CEdgeUiManager *)16));
          GetIids = expMgr.ptr_->GetIids;
          if ( (char *)GetIids == (char *)CImmersiveShellHookService::Register )
            v13 = CImmersiveShellHookService::Register(
                    (CImmersiveShellHookService *)expMgr.ptr_,
                    s_rgShellHookMessages,
                    2u,
                    v11,
                    (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>,1,0>);
          else
            v13 = ((__int64 (__fastcall *)(IInspectable *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))GetIids)(
                    expMgr.ptr_,
                    s_rgShellHookMessages,
                    2LL,
                    v11);
          Service = v13;
        }
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&expMgr);
        if ( Service >= 0 && !this->_spRudeWindowManager.ptr_ )
        {
          expMgrFactory.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
          Service = IUnknown_QueryService(
                      this[-1]._wnfHandlerDispatcher.ptr_,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      (void **)&expMgrFactory.ptr_);
          if ( Service >= 0 )
          {
            expMgr.ptr_ = 0LL;
            ptr = expMgrFactory.ptr_;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&expMgr);
            v21.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v21,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            GetExperienceManager = (__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, IInspectable **))ptr->GetExperienceManager;
            if ( GetExperienceManager == CShellExperienceManagerFactory::GetExperienceManager )
              ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                                    (CShellExperienceManagerFactory *)ptr,
                                    v21.hstr_,
                                    &expMgr.ptr_);
            else
              ExperienceManager = GetExperienceManager((CShellExperienceManagerFactory *)ptr, v21.hstr_, &expMgr.ptr_);
            Service = ExperienceManager;
            if ( ExperienceManager >= 0 )
              Service = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
                          &expMgr,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> >)&this->_spFullScreenPositioner);
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&expMgr);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutService);
  return (unsigned int)Service;
}
