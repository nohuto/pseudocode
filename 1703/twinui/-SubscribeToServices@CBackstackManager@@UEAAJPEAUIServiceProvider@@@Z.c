/*
 * XREFs of ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180043240
 * Callers:
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180085630 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180085910 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::SubscribeToServices(
        CBackstackManager *this,
        CImmersiveProxyMonitor *pServiceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil>,1,0> *v2; // rbx
  HRESULT (__fastcall *GetUnmarshalClass)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  int v7; // ebx
  HRESULT (__fastcall *v8)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v9; // eax
  HRESULT (__fastcall *v10)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v11; // eax
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> spDesktopVisibility; // [rsp+50h] [rbp+20h] BYREF

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil>,1,0>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil>,1,0>);
  GetUnmarshalClass = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveProxyMonitor::QueryService )
    Service = CImmersiveProxyMonitor::QueryService(
                pServiceProvider,
                &IID_IImmersiveApplicationManager,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                (void **)&v2->__vftable);
  else
    Service = GetUnmarshalClass(
                (IServiceProvider *)pServiceProvider,
                &IID_IImmersiveApplicationManager,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                (void **)&v2->__vftable);
  v7 = Service;
  if ( Service >= 0 )
  {
    spDesktopVisibility.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    v8 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->GetUnmarshalClass;
    if ( (char *)v8 == (char *)CImmersiveProxyMonitor::QueryService )
      v9 = CImmersiveProxyMonitor::QueryService(
             pServiceProvider,
             &IID_IImmersiveApplicationNotificationService,
             &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
             (void **)&spDesktopVisibility.ptr_);
    else
      v9 = v8(
             (IServiceProvider *)pServiceProvider,
             &IID_IImmersiveApplicationNotificationService,
             &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
             (void **)&spDesktopVisibility.ptr_);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = spDesktopVisibility.ptr_->IsDesktopVisible(
             spDesktopVisibility.ptr_,
             (IImmersiveMonitor *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackSettings,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._appLayoutsOnSuspend._cFreedBuckets >> 64)),
             (int *)&this->_spAppListService);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    if ( v7 >= 0 )
    {
      spDesktopVisibility.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
      v10 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->GetUnmarshalClass;
      if ( (char *)v10 == (char *)CImmersiveProxyMonitor::QueryService )
        v11 = CImmersiveProxyMonitor::QueryService(
                pServiceProvider,
                &IID_IImmersiveSystemMode,
                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                (void **)&spDesktopVisibility.ptr_);
      else
        v11 = v10(
                (IServiceProvider *)pServiceProvider,
                &IID_IImmersiveSystemMode,
                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                (void **)&spDesktopVisibility.ptr_);
      v7 = v11;
      if ( v11 >= 0 )
        v7 = spDesktopVisibility.ptr_->RegisterForDesktopVisibilityChanges(
               spDesktopVisibility.ptr_,
               DVNT_PERMONITOR,
               (IDesktopVisibilityChangesNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackSettings,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != (CBackstackManager *)16)),
               (unsigned int *)((char *)&this->_spAppListService.ptr_ + 4));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    }
  }
  return (unsigned int)v7;
}
