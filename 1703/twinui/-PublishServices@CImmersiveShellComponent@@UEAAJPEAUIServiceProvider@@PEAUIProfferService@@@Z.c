/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079BA0
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18008426C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180085B70 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18003EFC0 (-v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180053AF0 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180058B40 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopPinnedAppsPrivate@@UIVirtualDesktopPinnedApps@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIVirtualDesktopPinnedAppsPri.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@UIVirtualDesktopAnimationSyncNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800777E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIVirtualDesktopAnimationSync.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapServiceProviderInternal@@U?$InterfaceList@UISnapServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077A10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapServiceProviderInternal@@U-$InterfaceList@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadActionsGestureHandler@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099050 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadActionsGestureHandler@@U-$InterfaceLis.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009DDB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellComponent::PublishServices(
        CImmersiveShellComponent *this,
        IServiceProvider *pServiceProvider,
        AgileProfferServiceImpl *pProfferService)
{
  HRESULT (__fastcall *v_PublishServices)(CImmersiveShellComponent *, IServiceProvider *, IProfferService *); // rax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *ptr; // r8
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *punk; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v13; // rcx
  CImmersiveShellComponent::ISC_SERVICE *v14; // rdx
  unsigned int *p_dwCookie; // r9
  __int64 (__fastcall *ProfferService)(AgileProfferServiceImpl *, const _GUID *, IServiceProvider *, unsigned int *); // rax
  int v17; // eax
  IServiceProvider *v18; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+70h] [rbp+30h] BYREF

  v_PublishServices = this->v_PublishServices;
  if ( (char *)v_PublishServices == (char *)CImmersiveWindowMessageService::v_PublishServices )
  {
    v6 = CImmersiveWindowMessageService::v_PublishServices(
           (CImmersiveWindowMessageService *)this,
           pServiceProvider,
           pProfferService);
  }
  else if ( (char *)v_PublishServices == (char *)CShellExperienceManagerFactory::v_PublishServices )
  {
    v6 = CShellExperienceManagerFactory::v_PublishServices(
           (CShellExperienceManagerFactory *)this,
           pServiceProvider,
           pProfferService);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(CImmersiveShellComponent *, IServiceProvider *))v_PublishServices)(
           this,
           pServiceProvider);
  }
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      if ( v9 >= this->_rgPublish._celem )
        break;
      ptr = 0LL;
      spServiceProvider.ptr_ = 0LL;
      punk = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_rgPublish._parray[v10].punk;
      if ( !punk )
        goto LABEL_8;
      QueryInterface = punk->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          punk,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (void **)&spServiceProvider.ptr_);
      }
      else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (void **)&spServiceProvider.ptr_);
      }
      else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopPinnedAppsPrivate,IVirtualDesktopPinnedApps,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopPinnedAppsPrivate,IVirtualDesktopPinnedApps,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopPinnedAppsPrivate,IVirtualDesktopPinnedApps,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (void **)&spServiceProvider.ptr_);
      }
      else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spServiceProvider);
      }
      else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopAnimationSyncNotificationServicePrivate,IVirtualDesktopAnimationSyncNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopAnimationSyncNotificationServicePrivate,IVirtualDesktopAnimationSyncNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopAnimationSyncNotificationServicePrivate,IVirtualDesktopAnimationSyncNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (void **)&spServiceProvider.ptr_);
      }
      else
      {
        QueryInterface(punk, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)&spServiceProvider.ptr_);
      }
      ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *)spServiceProvider.ptr_;
      if ( !spServiceProvider.ptr_ )
      {
LABEL_8:
        if ( this != (CImmersiveShellComponent *)-8LL )
        {
          this->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
          ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *)spServiceProvider.ptr_;
        }
        v13 = ptr;
        ptr = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
        spServiceProvider.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
        if ( v13 )
        {
          ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *, __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *))v13->Release)(
            v13,
            v7,
            ptr);
          ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *)spServiceProvider.ptr_;
        }
      }
      v14 = &this->_rgPublish._parray[v10];
      p_dwCookie = &v14->dwCookie;
      ProfferService = (__int64 (__fastcall *)(AgileProfferServiceImpl *, const _GUID *, IServiceProvider *, unsigned int *))pProfferService->ProfferService;
      v17 = ProfferService == AgileProfferServiceImpl::ProfferService
          ? AgileProfferServiceImpl::ProfferService(pProfferService, &v14->guidService, ptr, p_dwCookie)
          : ProfferService(pProfferService, &v14->guidService, ptr, p_dwCookie);
      v8 = v17;
      v18 = spServiceProvider.ptr_;
      if ( spServiceProvider.ptr_ )
      {
        spServiceProvider.ptr_ = 0LL;
        v18->Release(v18);
      }
      ++v9;
      ++v10;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
