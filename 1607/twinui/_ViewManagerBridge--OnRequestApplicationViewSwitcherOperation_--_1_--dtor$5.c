/*
 * XREFs of _ViewManagerBridge::OnRequestApplicationViewSwitcherOperation_::_1_::dtor$5 @ 0x180548011
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ViewManagerBridge::OnRequestApplicationViewSwitcherOperation_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 112));
}
