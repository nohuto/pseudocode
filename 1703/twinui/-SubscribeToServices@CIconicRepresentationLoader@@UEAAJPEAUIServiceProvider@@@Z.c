/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B0B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ @ 0x18003E810 (-RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        IServiceProvider *pServiceProvider)
{
  unsigned int v3; // edi
  unsigned int *v5; // r9
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v6; // r8
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v8; // eax
  unsigned int *v9; // r9
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v10; // r8
  __int64 (__fastcall *v11)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v12; // eax
  __int64 (*RegisterDwmIconicThumbnailWindow)(void); // rax
  unsigned int v14; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spWindowMessageService; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  spWindowMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  if ( pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spWindowMessageService) >= 0 )
  {
    v5 = (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>,1,0>;
    v6 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CIconicRepresentationLoader *)16));
    Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))spWindowMessageService.ptr_->Register;
    v8 = Register == CImmersiveWindowMessageService::Register
       ? CImmersiveWindowMessageService::Register(
           (CImmersiveWindowMessageService *)spWindowMessageService.ptr_,
           0x323u,
           v6,
           v5)
       : Register((CImmersiveWindowMessageService *)spWindowMessageService.ptr_, 803u, v6, v5);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v9 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveBackstackNotification::IUnknown::__vftable
         + 1;
      v10 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (CIconicRepresentationLoader *)16));
      v11 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))spWindowMessageService.ptr_->Register;
      v12 = v11 == CImmersiveWindowMessageService::Register
          ? CImmersiveWindowMessageService::Register(
              (CImmersiveWindowMessageService *)spWindowMessageService.ptr_,
              0x31Eu,
              v10,
              v9)
          : v11((CImmersiveWindowMessageService *)spWindowMessageService.ptr_, 798u, v10, v9);
      v3 = v12;
      if ( v12 >= 0 )
      {
        RegisterDwmIconicThumbnailWindow = (__int64 (*)(void))spWindowMessageService.ptr_->RegisterDwmIconicThumbnailWindow;
        if ( (char *)RegisterDwmIconicThumbnailWindow == (char *)CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow )
          v14 = CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow((CImmersiveWindowMessageService *)spWindowMessageService.ptr_);
        else
          v14 = RegisterDwmIconicThumbnailWindow();
        v3 = v14;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWindowMessageService);
  return v3;
}
