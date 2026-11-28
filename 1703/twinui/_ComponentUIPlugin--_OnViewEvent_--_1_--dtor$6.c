/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$6 @ 0x18013D538
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_6(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 14);
}
