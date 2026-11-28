/*
 * XREFs of ?GetRootThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x18032C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::GetRootThumbnail(
        CMultitaskingViewFrameElement *this,
        IMultitaskingViewElement **ppRootThumbnail)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spLightDismissElement; // rbx

  p_spLightDismissElement = &this->_spLightDismissElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spLightDismissElement);
  *ppRootThumbnail = p_spLightDismissElement->ptr_;
  return 0LL;
}
