/*
 * XREFs of ?GetItem@CVirtualDesktopItemElement@@UEAA?AV?$ComPtr@UIVirtualDesktopItem@@@WRL@Microsoft@@XZ @ 0x1802F7B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CVirtualDesktopItemElement::GetItem(
        CVirtualDesktopItemElement *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = *(IAppLayoutItem **)&this->_metrics.scrollMetrics.scrollButtonMetrics.restMetrics.clrGlyph;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
