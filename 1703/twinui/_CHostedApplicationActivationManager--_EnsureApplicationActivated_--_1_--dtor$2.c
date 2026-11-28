/*
 * XREFs of _CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor$2 @ 0x18013AD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor_2(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 8);
}
