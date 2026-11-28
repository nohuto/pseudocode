/*
 * XREFs of ?GetRootThumbnail@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x1802FBA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CMultitaskingViewElementBase::GetRootThumbnail(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spThumbnail.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
