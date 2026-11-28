/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A36F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::SubscribeToServices(
        CAccessibilityDock *this,
        IServiceProvider *pServiceProvider)
{
  IServiceProvider_vtbl *v2; // rax
  int v5; // ebx
  unsigned int *v6; // r8
  IImmersiveMonitorNotification *v7; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v9; // eax
  IServiceProvider_vtbl *v10; // rax
  IImmersiveShellHookNotification *v11; // r9
  HRESULT (__fastcall *v12)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v13; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 destructionMessage; // [rsp+68h] [rbp+20h] BYREF

  v2 = pServiceProvider->__vftable;
  spMonitorManagerNotificationService.ptr_ = 0LL;
  v5 = v2->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotificationService.ptr_);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutClient,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutClient,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutClient,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveShellHookNotification::IUnknown::__vftable
       + 1;
    v7 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rcPreviousOuterWorkArea.top >> 64));
    Register = spMonitorManagerNotificationService.ptr_->Register;
    v9 = (char *)Register == (char *)CImmersiveMonitorManager::Register
       ? CImmersiveMonitorManager::Register(
           (CImmersiveMonitorManager *)spMonitorManagerNotificationService.ptr_,
           v7,
           v6)
       : Register(spMonitorManagerNotificationService.ptr_, v7, v6);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = pServiceProvider->__vftable;
      spShellHookService.ptr_ = 0LL;
      v5 = v10->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             (void **)&spShellHookService.ptr_);
      if ( v5 >= 0 )
      {
        destructionMessage = 2LL;
        v11 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != (CAccessibilityDock *)16));
        v12 = spShellHookService.ptr_->Register;
        if ( (char *)v12 == (char *)CImmersiveShellHookService::Register )
          v13 = CImmersiveShellHookService::Register(
                  (CImmersiveShellHookService *)spShellHookService.ptr_,
                  &destructionMessage,
                  1u,
                  v11,
                  (unsigned int *)&this->gap60);
        else
          v13 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, unsigned __int64 *, __int64, IImmersiveShellHookNotification *))v12)(
                  spShellHookService.ptr_,
                  &destructionMessage,
                  1LL,
                  v11);
        v5 = v13;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  return (unsigned int)v5;
}
