/*
 * XREFs of ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801B6B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x180184BA0 (-_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetApp(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmApp)
{
  _RTL_SRWLOCK *v2; // rbx

  v2 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp(
    (CActivationLayoutPreferences *)((char *)this - 104),
    pImmApp);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
