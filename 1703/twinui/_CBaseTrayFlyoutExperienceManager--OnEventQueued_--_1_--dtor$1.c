/*
 * XREFs of _CBaseTrayFlyoutExperienceManager::OnEventQueued_::_1_::dtor$1 @ 0x18027B835
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued_::_1_::dtor_1(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 8);
}
