/*
 * XREFs of _ComponentUIPlugin::ShowComponent_::_1_::dtor$1 @ 0x18013D61C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ShowComponent_::_1_::dtor_1(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 6);
}
