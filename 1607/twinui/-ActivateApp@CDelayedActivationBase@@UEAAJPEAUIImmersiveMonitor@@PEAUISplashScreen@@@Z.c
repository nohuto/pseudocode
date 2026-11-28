/*
 * XREFs of ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18014FFF0
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAJXZ @ 0x18014FC60 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskS.c)
 * Callees:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1801502F0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedActivationBase::ActivateApp(
        CDelayedActivationBase *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  CDelayedTileActivation *v4; // rcx
  int (*v5)(CDelayedTileActivation *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx

  v4 = (CDelayedActivationBase *)((char *)this - 24);
  v5 = *(int (**)(CDelayedTileActivation *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *))(*(_QWORD *)v4 + 72LL);
  if ( v5 == CDelayedTileActivation::v_ActivateApp )
    v6 = CDelayedTileActivation::v_ActivateApp(v4, a2, a3);
  else
    v6 = ((__int64 (__fastcall *)(CDelayedTileActivation *, struct IImmersiveMonitor *, struct ISplashScreen *))v5)(
           v4,
           a2,
           a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)this + 3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  }
  return v7;
}
