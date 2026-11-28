/*
 * XREFs of ?GetThumbnailForChildren@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x1800C2C30
 * Callers:
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2FD0 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IDCompThumbnail> *__fastcall CMultitaskingViewElementBase::GetThumbnailForChildren(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IDCompThumbnail> *result)
{
  IDCompThumbnail *ptr; // rcx

  ptr = this->_spThumbnail.ptr_;
  result->ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  return result;
}
