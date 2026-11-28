/*
 * XREFs of _HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x18013AA17
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<TouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>(a2 + 10);
}
