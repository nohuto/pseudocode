/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180024D14 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x180033FDC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180046E5C (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x180070DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x18007156C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180084670 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1800854E0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180085630 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800D195C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x1800D41E4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800F4E08 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 * Callees:
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9ED0 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

unsigned int __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int uiIndex,
        const _GUID *riid,
        void **ppv)
{
  unsigned int result; // eax
  IMarshal_vtbl *v5; // rcx
  HRESULT (__fastcall *v6)(CGITCookieObject *, const _GUID *, void **); // rax

  *ppv = 0LL;
  result = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)uiIndex >= this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable
         ? 0x80070057
         : 0;
  if ( (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)uiIndex < this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable )
  {
    v5 = this->marshaller_.ptr_[uiIndex].__vftable;
    v6 = (HRESULT (__fastcall *)(CGITCookieObject *, const _GUID *, void **))*((_QWORD *)v5->QueryInterface + 3);
    if ( v6 == CGITCookieObject::GetInterface )
      return CGITCookieObject::GetInterface((CGITCookieObject *)v5, riid, ppv);
    else
      return v6((CGITCookieObject *)v5, riid, ppv);
  }
  return result;
}
