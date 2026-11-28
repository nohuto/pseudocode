/*
 * XREFs of ?Release@CTrayClockFlyoutExperienceManager@@UEAAKXZ @ 0x18059C0B0
 * Callers:
 *     ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801EE340 (-Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTrayClockFlyoutExperienceManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
