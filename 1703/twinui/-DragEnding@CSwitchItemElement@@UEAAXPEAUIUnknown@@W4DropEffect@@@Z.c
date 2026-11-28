/*
 * XREFs of ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180327C50
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803282E0 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 */

void __fastcall CSwitchItemElement::DragEnding(
        CSwitchItemElement *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItemData,
        DropEffect dropEffect)
{
  __int64 v6; // rdx
  IDCompThumbnail *ptr; // rcx

  CMultitaskingViewElementBase::DragEnding(this, pItemData, dropEffect);
  if ( this->_isDragSource && dropEffect == Volume )
  {
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spSwitchItem.ptr_,
                         pItemData) )
    {
      ptr = this->_spThumbnail.ptr_;
      this->_isDragSource = 0;
      ((void (__fastcall *)(IDCompThumbnail *, __int64, __int64, _QWORD))ptr->SetOpacity)(ptr, v6, 3LL, 0LL);
    }
  }
}
