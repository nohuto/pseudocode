/*
 * XREFs of _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$6 @ 0x18038BA8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor_6(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 16);
}
