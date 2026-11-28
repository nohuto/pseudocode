/*
 * XREFs of _ComponentUIPlugin::HideComponent_::_1_::dtor$1 @ 0x18013D64C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::HideComponent_::_1_::dtor_1(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 8);
}
