/*
 * XREFs of ?GetThumbnailForChildren@CVirtualDesktopItemElement@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x180324A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CVirtualDesktopItemElement::GetThumbnailForChildren(
        CVirtualDesktopItemElement *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spChildrenParentVisual.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
