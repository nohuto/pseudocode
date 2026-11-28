/*
 * XREFs of ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8F00
 * Callers:
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x1800D6B50 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LostCapture@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA2B0 (-LostCapture@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::LostCapture(CMultitaskingViewFrameElement *this)
{
  IMultitaskingViewDragData *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spDragData; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( ptr )
  {
    spDragData.ptr_ = this->_spDragData.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDragData);
    ptr->LostCapture(ptr);
    ptr->Release(ptr);
  }
  else
  {
    CMultitaskingViewElementBase::LostCapture(this);
  }
}
