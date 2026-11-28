/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180080074
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180080390 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18003E340 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT result; // eax
  unsigned int *p_dwSessionIdleCookie; // rbx
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_spSessionDetector; // rsi
  CImmersiveSessionIdleDetector *ptr; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0> *v8; // rdx
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax

  result = 0;
  p_dwSessionIdleCookie = &this->_dwSessionIdleCookie;
  if ( !this->_dwSessionIdleCookie )
  {
    p_spSessionDetector = &this->_spSessionDetector;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSessionDetector);
    result = pServiceProvider->QueryService(
               pServiceProvider,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               (void **)p_spSessionDetector);
    if ( result >= 0 )
    {
      ptr = (CImmersiveSessionIdleDetector *)p_spSessionDetector->ptr_;
      v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,1,0>;
      Register = p_spSessionDetector->ptr_->Register;
      if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
        return CImmersiveSessionIdleDetector::Register(ptr, v8, p_dwSessionIdleCookie);
      else
        return Register((IImmersiveSessionIdleDetector *)ptr, v8, p_dwSessionIdleCookie);
    }
  }
  return result;
}
