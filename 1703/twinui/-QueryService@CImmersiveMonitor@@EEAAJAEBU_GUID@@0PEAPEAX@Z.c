/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180084D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800572B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIService.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800575E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1800575E0.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180058C70 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::QueryService(
        CImmersiveMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 (__fastcall *v8)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  Microsoft::WRL::FtmBase **v9; // r9
  Microsoft::WRL::FtmBase *v10; // r11
  int Service; // edi
  void **v12; // r8
  bool *v13; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v14; // r11
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v15; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> **v16; // r8
  bool *v17; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v18; // rcx
  char v19; // dl
  char v20; // al
  char v21; // al
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v22; // rcx
  char v23; // al
  void (*Release)(void); // rax
  __int64 result; // rax
  CWRLObjectWithGITSite *p_parrayT; // r12
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // r14
  IImmersiveMonitorManager *ptr; // rcx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  IImmersiveMonitorManager *v30; // r9
  IImmersiveMonitorManager *v31; // r9
  int CanCastTo; // r14d
  bool v33; // r14
  volatile int *v34; // r10
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  __int64 v36; // r10
  HRESULT (__fastcall *GetImmersiveProxyMonitor)(IImmersiveMonitorManager *, IImmersiveMonitor **); // rax
  IImmersiveMonitorManager_vtbl *v38; // rcx
  int v39; // eax
  HRESULT (__fastcall *QueryConnectedObjects)(IImmersiveMonitorInternal *, const _GUID *, const _GUID *, void **); // rax
  int v41; // eax
  IImmersiveMonitorInternal *v42; // rcx
  IImmersiveMonitor *v43; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *v44; // rax
  IImmersiveMonitorInternal *v45; // rcx
  IImmersiveMonitorManager *v46; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxy; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spProxyInternal; // [rsp+38h] [rbp-18h] BYREF
  __int64 v49; // [rsp+40h] [rbp-10h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonMan; // [rsp+98h] [rbp+48h] BYREF

  v49 = -2LL;
  *ppvObj = 0LL;
  if ( *(_OWORD *)guidService != *(_OWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000 )
  {
    result = AgileProfferServiceImpl::QueryService(
               (AgileProfferServiceImpl *)&this[-1]._rgdwConnectedObjectsCookies._celemCapacity,
               guidService,
               riid,
               ppvObj);
    Service = result;
    if ( (int)result >= 0 )
      return result;
    spMonMan.ptr_ = 0LL;
    p_parrayT = (CWRLObjectWithGITSite *)&this[-1]._connectedObjects._rgspCallbacks._parrayT;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CWRLObjectWithGITSite *)&this[-1]._connectedObjects._rgspCallbacks._parrayT,
                   (Microsoft::WRL::ComPtr<IUnknown> *)&spProxyInternal);
    ptr = spMonMan.ptr_;
    if ( spMonMan.ptr_ )
    {
      spMonMan.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))GITSitePtr->ptr_->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      spMonMan.ptr_ = 0LL;
      if ( !InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          spMonMan.ptr_ = v31;
          CanCastTo = 0;
LABEL_53:
          v31->AddRef(v31);
          goto LABEL_56;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *)&v31[3],
                      &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                      (void **)&spMonMan.ptr_,
                      (bool *)v31);
        if ( CanCastTo < 0 )
        {
          if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
          {
            spMonMan.ptr_ = v31;
            CanCastTo = 0;
            goto LABEL_52;
          }
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)&v31[1],
                        &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > >,1,0> **)&spMonMan,
                        (bool *)v31);
        }
        v31 = spMonMan.ptr_;
LABEL_52:
        if ( CanCastTo < 0 )
          goto LABEL_56;
        goto LABEL_53;
      }
      spMonMan.ptr_ = v30;
      v30->AddRef(v30);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)GITSitePtr->ptr_,
                    &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                    (void **)&spMonMan.ptr_);
    }
LABEL_56:
    v33 = CanCastTo >= 0;
    v34 = (volatile int *)spProxyInternal.ptr_;
    if ( !spProxyInternal.ptr_ )
      goto LABEL_62;
    spProxyInternal.ptr_ = 0LL;
    DecrementObjectCount = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v34 + 16LL);
    if ( (char *)DecrementObjectCount == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(v34 + 33)
        || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 72LL))(v36, 1LL),
            !Microsoft::WRL::Details::ModuleBase::module_) )
      {
LABEL_62:
        if ( !v33 )
        {
LABEL_79:
          if ( Service < 0 )
          {
            v44 = CWRLObjectWithGITSite::_GetGITSitePtr(p_parrayT, (Microsoft::WRL::ComPtr<IUnknown> *)&spProxyInternal);
            Service = IUnknown_QueryService(v44->ptr_, guidService, riid, ppvObj);
            v45 = spProxyInternal.ptr_;
            if ( spProxyInternal.ptr_ )
            {
              spProxyInternal.ptr_ = 0LL;
              v45->Release(v45);
            }
          }
          v46 = spMonMan.ptr_;
          if ( !spMonMan.ptr_ )
            return (unsigned int)Service;
          spMonMan.ptr_ = 0LL;
          Release = (void (*)(void))v46->Release;
LABEL_84:
          Release();
          return (unsigned int)Service;
        }
        spProxy.ptr_ = 0LL;
        GetImmersiveProxyMonitor = spMonMan.ptr_->GetImmersiveProxyMonitor;
        if ( (char *)GetImmersiveProxyMonitor == (char *)CImmersiveMonitorManager::GetImmersiveProxyMonitor )
        {
          Service = -2147023728;
          v38 = spMonMan.ptr_[35].__vftable;
          if ( !v38 || !v38->QueryInterface )
            goto LABEL_69;
          v39 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))v38->QueryInterface)(
                  v38->QueryInterface,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &spProxy);
        }
        else
        {
          v39 = GetImmersiveProxyMonitor(spMonMan.ptr_, &spProxy.ptr_);
        }
        Service = v39;
LABEL_69:
        if ( Service >= 0 )
        {
          spProxyInternal.ptr_ = 0LL;
          Service = spProxy.ptr_->QueryInterface(
                      spProxy.ptr_,
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      (void **)&spProxyInternal);
          if ( Service >= 0 )
          {
            QueryConnectedObjects = spProxyInternal.ptr_->QueryConnectedObjects;
            if ( (char *)QueryConnectedObjects == (char *)CImmersiveProxyMonitor::QueryConnectedObjects )
              v41 = AgileProfferServiceImpl::QueryService(
                      (AgileProfferServiceImpl *)&spProxyInternal.ptr_[1],
                      guidService,
                      riid,
                      ppvObj);
            else
              v41 = QueryConnectedObjects(spProxyInternal.ptr_, guidService, riid, ppvObj);
            Service = v41;
          }
          v42 = spProxyInternal.ptr_;
          if ( spProxyInternal.ptr_ )
          {
            spProxyInternal.ptr_ = 0LL;
            v42->Release(v42);
          }
        }
        v43 = spProxy.ptr_;
        if ( spProxy.ptr_ )
        {
          spProxy.ptr_ = 0LL;
          v43->Release(v43);
        }
        goto LABEL_79;
      }
      DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
    }
    ((void (*)(void))DecrementObjectCount)();
    goto LABEL_62;
  }
  v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))this[-1]._connectedObjects._lock.Value;
  if ( v8 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return v8((CImmersiveMonitor *)((char *)this - 112), riid, ppvObj);
  *ppvObj = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    Service = Microsoft::WRL::FtmBase::CanCastTo(v10, riid, v9);
    if ( Service < 0 )
    {
      Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  v14 + 3,
                  riid,
                  v12,
                  v13);
      if ( Service < 0 )
      {
        v18 = v15 + 4;
        v19 = 1;
        if ( riid->Data1 == 1939327382
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4[4] )
        {
          v20 = 1;
          *v16 = v18;
        }
        else
        {
          v20 = 0;
        }
        if ( v20
          || (riid->Data1 != -2012535048
           || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data2
           || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4
           || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4[4]
            ? (void *)(v21 = 0)
            : (v21 = 1, *ppvObj = v18),
              v21
           || ((v22 = v18 + 1, riid->Data1 != 1343284608)
            || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data2
            || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4
            || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4[4]
             ? (void *)(v23 = 0)
             : (v23 = 1, *ppvObj = v22),
               v23
            || (riid->Data1 != -881685728
             || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data2
             || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4
             || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4[4]
              ? (void *)(v19 = 0)
              : (*ppvObj = v22),
                v19))) )
        {
          Service = 0;
        }
        else
        {
          Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v22 + 6,
                      riid,
                      v16,
                      v17);
        }
      }
      if ( Service < 0 )
        return (unsigned int)Service;
    }
    Release = *(void (**)(void))(*(_QWORD *)*ppvObj + 8LL);
    goto LABEL_84;
  }
  *v9 = v10;
  v10->AddRef(v10);
  return 0;
}
