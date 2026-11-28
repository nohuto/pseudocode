/*
 * XREFs of ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800802D8
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180080390 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x180095BC0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterAppCrusherNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  int v2; // ebx
  unsigned int *p_dwAppCrusherCookie; // rdi
  IMultitaskingViewVisibilityNotification *v6; // rdx
  HRESULT (__fastcall *Register)(IImmersiveAppCrusherNotificationService *, IImmersiveAppCrusherNotification *, unsigned int *); // rax
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotificationService> spNotification; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  p_dwAppCrusherCookie = &this->_dwAppCrusherCookie;
  if ( !this->_dwAppCrusherCookie )
  {
    spNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    v2 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_AppCrusher,
           &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
           (void **)&spNotification);
    if ( v2 >= 0 )
    {
      v6 = (IMultitaskingViewVisibilityNotification *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > >,1,0>;
      Register = spNotification.ptr_->Register;
      if ( (char *)Register == (char *)MultitaskingViewVisibilityService::Register )
        v8 = MultitaskingViewVisibilityService::Register(
               (MultitaskingViewVisibilityService *)spNotification.ptr_,
               v6,
               p_dwAppCrusherCookie);
      else
        v8 = Register(spNotification.ptr_, (IImmersiveAppCrusherNotification *)v6, p_dwAppCrusherCookie);
      v2 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
  }
  return (unsigned int)v2;
}
