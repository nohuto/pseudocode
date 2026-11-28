/*
 * XREFs of ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18032C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::PointerLeave(CMultitaskingViewFrameElement *this)
{
  IMultitaskingViewDragData *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spDragData; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( ptr )
  {
    spDragData.ptr_ = this->_spDragData.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDragData);
    ptr->PointerLeave(ptr);
    ptr->Release(ptr);
  }
  else
  {
    CMultitaskingViewElementBase::PointerLeave(this);
  }
}
