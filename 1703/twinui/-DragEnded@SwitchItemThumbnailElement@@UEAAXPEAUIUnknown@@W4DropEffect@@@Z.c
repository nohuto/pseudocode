/*
 * XREFs of ?DragEnded@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180336C20
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::DragEnded(
        SwitchItemThumbnailElement *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItemData,
        DropEffect dropEffect)
{
  __int64 v5; // rdx
  IDCompThumbnail *ptr; // rcx

  if ( (unsigned int)SHIsSameObject_4(
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_switchItem.ptr_,
                       pItemData) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&this->m_dragSourceCount, 0xFFFFFFFF) == 1 )
    {
      ptr = this->m_thumbnailVisual.ptr_;
      if ( ptr )
      {
        if ( (unsigned int)(dropEffect - 1) > 1 )
          ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))ptr->SetOpacity)(ptr, v5, 0LL, 0LL);
      }
    }
  }
}
