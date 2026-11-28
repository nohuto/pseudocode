/*
 * XREFs of ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002F900
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT @ 0x1800961E0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--I.c)
 * Callees:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002FC30 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedActivationBase::ActivateApp(
        CDelayedActivationBase *this,
        IImmersiveMonitor *pMonitor,
        ISplashScreen *pSplashScreen)
{
  CDelayedTileActivation *v4; // rcx
  HRESULT (__fastcall *v_ActivateApp)(CDelayedActivationBase *, IImmersiveMonitor *, ISplashScreen *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v8; // rcx

  v4 = (CDelayedTileActivation *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>;
  v_ActivateApp = v4->v_ActivateApp;
  if ( (char *)v_ActivateApp == (char *)CDelayedTileActivation::v_ActivateApp )
    v6 = CDelayedTileActivation::v_ActivateApp(v4, pMonitor, pSplashScreen);
  else
    v6 = v_ActivateApp(v4, pMonitor, pSplashScreen);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>::IDelayedAppActivation::IUnknown::__vftable;
    if ( v8 )
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *))v8->QueryInterface
       + 3))(v8);
  }
  return v7;
}
