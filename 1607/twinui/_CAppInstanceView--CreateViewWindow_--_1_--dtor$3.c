/*
 * XREFs of _CAppInstanceView::CreateViewWindow_::_1_::dtor$3 @ 0x180463780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::CreateViewWindow_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 88));
}
