/*
 * XREFs of ?DragEnding@CMultitaskingViewFrameElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1802FF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1802FB570 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::DragEnding(
        CMultitaskingViewFrameElement *this,
        IUnknown *pSourceData,
        unsigned int dropEffect)
{
  IMultitaskingViewDragData *ptr; // rcx
  IMultitaskingViewElement *v6; // rcx
  __int64 v7; // rdx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spGridThumbnail; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::DragEnding(this, pSourceData, dropEffect);
  ptr = this->_spDragData.ptr_;
  if ( ptr )
  {
    this->_spDragData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( dropEffect != 2 )
  {
    v6 = this->_spGridElement.ptr_;
    if ( v6 )
    {
      v6->GetRootThumbnail(v6, &spGridThumbnail);
      if ( spGridThumbnail.ptr_ )
        ((void (__fastcall *)(IDCompThumbnail *, __int64, __int64))spGridThumbnail.ptr_->SetOpacity)(
          spGridThumbnail.ptr_,
          v7,
          3LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGridThumbnail);
    }
  }
}
