/*
 * XREFs of ?v_StartDrag@SwitchItemThumbnailElement@@MEAAXAEBUCPoint@Geometry@@@Z @ 0x180337530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemThumbnailElement::v_StartDrag(
        SwitchItemThumbnailElement *this,
        const Geometry::CPoint *ptDown)
{
  DragEffects v3; // edi
  Microsoft::WRL::ComPtr<IMultitaskingViewDragProvider> *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = this->m_switchItemController.ptr_->IsDraggable(this->m_switchItemController.ptr_, this->m_switchItem.ptr_);
  if ( v3 )
  {
    v4 = this->_spParentElement.ptr_->GetDragProvider(this->_spParentElement.ptr_, &v6);
    v4->ptr_->StartDrag(v4->ptr_, v3, this, this->m_switchItem.ptr_);
    v5 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
