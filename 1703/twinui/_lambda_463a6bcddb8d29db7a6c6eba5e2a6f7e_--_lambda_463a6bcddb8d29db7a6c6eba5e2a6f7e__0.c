/*
 * XREFs of _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0 @ 0x1804910F0
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x180491B30 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<spThis>,
        CDragVisual **<hwndForeground>,
        CDragVisual **a3)
{
  <spThis>->ptr_ = (IAppLayoutItem *)*<hwndForeground>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<spThis>);
  <spThis>[1].ptr_ = (IAppLayoutItem *)*a3;
}
