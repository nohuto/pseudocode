/*
 * XREFs of _CAppInstanceView::CreateViewWindow_::_1_::dtor$3 @ 0x18037E6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::CreateViewWindow_::_1_::dtor_3(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 11);
}
