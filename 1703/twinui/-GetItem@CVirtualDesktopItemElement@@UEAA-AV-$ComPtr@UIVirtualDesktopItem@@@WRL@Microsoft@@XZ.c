/*
 * XREFs of ?GetItem@CVirtualDesktopItemElement@@UEAA?AV?$ComPtr@UIVirtualDesktopItem@@@WRL@Microsoft@@XZ @ 0x1803249E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CVirtualDesktopItemElement::GetItem(
        CVirtualDesktopItemElement *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = *(IAppLayoutItem **)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
