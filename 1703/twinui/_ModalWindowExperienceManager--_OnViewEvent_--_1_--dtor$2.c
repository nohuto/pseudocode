/*
 * XREFs of _ModalWindowExperienceManager::_OnViewEvent_::_1_::dtor$2 @ 0x18030B920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_OnViewEvent_::_1_::dtor_2(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 7);
}
