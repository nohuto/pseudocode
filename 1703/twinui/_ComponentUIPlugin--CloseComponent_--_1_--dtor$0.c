/*
 * XREFs of _ComponentUIPlugin::CloseComponent_::_1_::dtor$0 @ 0x180206AAE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::CloseComponent_::_1_::dtor_0(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 13);
}
