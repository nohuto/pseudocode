/*
 * XREFs of ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x1800B0540
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800B0420 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 */

__int64 __fastcall CSettingsFlow::PerformDelayedInitialization(CSettingsFlow *this)
{
  _RTL_SRWLOCK *v1; // rdi
  CSettingsFlow *v2; // rbx

  v1 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsFlow,Microsoft::WRL::Details::Nil>,1,0>;
  v2 = this;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsFlow,Microsoft::WRL::Details::Nil>,1,0>);
  LODWORD(v2) = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)v2 - 16));
  ReleaseSRWLockExclusive(v1);
  return (unsigned int)v2;
}
