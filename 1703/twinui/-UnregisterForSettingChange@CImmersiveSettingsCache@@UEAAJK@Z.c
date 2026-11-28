/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x1803D7B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::UnregisterForSettingChange(
        CImmersiveSettingsCache *this,
        unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
           dwCookie);
}
