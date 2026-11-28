/*
 * XREFs of ?SubscribeToServices@CActivationLayoutPreferences@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivationLayoutPreferences::SubscribeToServices(
        CActivationLayoutPreferences *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spImmersiveApplicationNotificationService; // [rsp+48h] [rbp+10h] BYREF

  spImmersiveApplicationNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         (void **)&spImmersiveApplicationNotificationService);
  if ( v4 >= 0 )
    v4 = spImmersiveApplicationNotificationService.ptr_->Register(
           spImmersiveApplicationNotificationService.ptr_,
           (IImmersiveApplicationNotification *)((unsigned __int64)&this->gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgPending >> 64)),
           (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActivationLayoutPreferences,Microsoft::WRL::Details::InterfaceList<IPendingAppLaunches,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > >,1,0>);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  return (unsigned int)v4;
}
