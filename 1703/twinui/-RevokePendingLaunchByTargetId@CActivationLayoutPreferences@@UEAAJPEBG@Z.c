/*
 * XREFs of ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x18008D3E0
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x18008A5A0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x18008D090 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::RevokePendingLaunchByTargetId(
        CActivationLayoutPreferences *this,
        const wchar_t *pszTargetId)
{
  _RTL_SRWLOCK *v2; // rbx

  v2 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
  AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
  CActivationLayoutPreferences::_RevokePendingLaunchByTargetId(
    (CActivationLayoutPreferences *)((char *)this - 104),
    pszTargetId);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
