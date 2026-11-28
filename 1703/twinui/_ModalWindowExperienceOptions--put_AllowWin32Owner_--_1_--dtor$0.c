/*
 * XREFs of _ModalWindowExperienceOptions::put_AllowWin32Owner_::_1_::dtor$0 @ 0x18030EAB6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceOptions::put_AllowWin32Owner_::_1_::dtor_0(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 4);
}
