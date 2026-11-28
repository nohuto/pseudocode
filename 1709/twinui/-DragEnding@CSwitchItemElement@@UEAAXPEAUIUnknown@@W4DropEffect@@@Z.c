/*
 * XREFs of ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1802FAEA0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1802FB570 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 */

void __fastcall CSwitchItemElement::DragEnding(
        CSwitchItemElement *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pItemData,
        DropEffect dropEffect)
{
  __int64 v6; // rdx
  IDCompThumbnail *ptr; // rcx

  CMultitaskingViewElementBase::DragEnding(this, pItemData, dropEffect);
  if ( this->_isDragSource && dropEffect == Volume )
  {
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spSwitchItem.ptr_,
                         pItemData) )
    {
      ptr = this->_spThumbnail.ptr_;
      this->_isDragSource = 0;
      ((void (__fastcall *)(IDCompThumbnail *, __int64, __int64, _QWORD))ptr->SetOpacity)(ptr, v6, 3LL, 0LL);
    }
  }
}
