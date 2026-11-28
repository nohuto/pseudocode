/*
 * XREFs of ?DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x1802FAF20
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z @ 0x1802FB7F0 (-DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CSwitchItemElement::DragStarted(
        CSwitchItemElement *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pItemData)
{
  __int64 v4; // rdx
  IDCompThumbnail *ptr; // rcx

  CMultitaskingViewElementBase::DragStarted(this, pItemData);
  if ( (unsigned int)SHIsSameObject_4(
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spSwitchItem.ptr_,
                       pItemData) )
  {
    ptr = this->_spThumbnail.ptr_;
    this->_isDragSource = 1;
    ((void (__fastcall *)(IDCompThumbnail *, __int64, __int64))ptr->SetOpacity)(ptr, v4, 3LL);
  }
}
