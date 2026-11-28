/*
 * XREFs of ?GetSwitchItem@CSwitchItemElement@@UEAA?AV?$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ @ 0x1803205A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CSwitchItemElement::GetSwitchItem(
        CSwitchItemElement *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = *(IAppLayoutItem **)&this->_metrics.itemBorder.cyTopHeight;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
