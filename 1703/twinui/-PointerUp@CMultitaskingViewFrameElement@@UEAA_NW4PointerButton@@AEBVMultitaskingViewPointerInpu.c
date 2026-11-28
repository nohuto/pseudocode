/*
 * XREFs of ?PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18032C520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328CA0 (-PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInput.c)
 */

char __fastcall CMultitaskingViewFrameElement::PointerUp(
        CMultitaskingViewFrameElement *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewDragData *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spDragData; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( !ptr )
    return CMultitaskingViewElementBase::PointerUp(this, button, eventArgs);
  spDragData.ptr_ = this->_spDragData.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDragData);
  ptr->PointerUp(ptr, button, eventArgs);
  ptr->Release(ptr);
  return 0;
}
