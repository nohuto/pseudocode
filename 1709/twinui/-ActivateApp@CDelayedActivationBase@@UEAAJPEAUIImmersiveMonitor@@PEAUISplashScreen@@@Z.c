/*
 * XREFs of ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800270F0
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT @ 0x1800280B0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--I.c)
 * Callees:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800273A0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  IMarshal *ptr; // rcx

  v4 = (CDelayedTileActivation *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivation,IDelayedAppActivationPriv>;
  v_ActivateApp = v4->v_ActivateApp;
  if ( (char *)v_ActivateApp == (char *)CDelayedTileActivation::v_ActivateApp )
    v6 = CDelayedTileActivation::v_ActivateApp(v4, pMonitor, pSplashScreen);
  else
    v6 = v_ActivateApp(v4, pMonitor, pSplashScreen);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ptr = this->marshaller_.ptr_;
    if ( ptr )
      ((void (__fastcall *)(IMarshal *))ptr->GetUnmarshalClass)(ptr);
  }
  return v7;
}
