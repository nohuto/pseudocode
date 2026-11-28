/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x1800C9B70
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800C7A00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        IDCompThumbnailParent **ppRootVisual)
{
  IDCompThumbnailParent *ptr; // rcx

  ptr = this->_spVisualRoot.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  *ppRootVisual = this->_spVisualRoot.ptr_;
  return 0LL;
}
