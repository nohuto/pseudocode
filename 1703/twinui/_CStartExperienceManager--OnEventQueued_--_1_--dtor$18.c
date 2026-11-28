/*
 * XREFs of _CStartExperienceManager::OnEventQueued_::_1_::dtor$18 @ 0x18013BABE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartExperienceManager::OnEventQueued_::_1_::dtor_18(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 8);
}
