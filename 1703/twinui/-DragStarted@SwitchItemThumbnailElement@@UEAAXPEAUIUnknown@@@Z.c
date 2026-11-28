/*
 * XREFs of ?DragStarted@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@@Z @ 0x180336CD0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::DragStarted(
        SwitchItemThumbnailElement *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItemData)
{
  __int64 v3; // rdx
  IDCompThumbnail *ptr; // rcx

  if ( (unsigned int)SHIsSameObject_4(
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_switchItem.ptr_,
                       pItemData) )
  {
    _InterlockedIncrement((volatile signed __int32 *)&this->m_dragSourceCount);
    ptr = this->m_thumbnailVisual.ptr_;
    if ( ptr )
      ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))ptr->SetOpacity)(ptr, v3, 0LL, 0LL);
    this->m_switchItemController.ptr_->SwitchItemDragStarted(this->m_switchItemController.ptr_, this->m_switchItem.ptr_);
  }
}
