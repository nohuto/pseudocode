/*
 * XREFs of ?PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18032C430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328C60 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::PointerMove(
        CMultitaskingViewFrameElement *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewDragData *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> *p_spPendingDragData; // rax
  HRESULT v6; // eax
  IMultitaskingViewDragData *v7; // rcx
  IMultitaskingViewDragData *v8; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spPendingDragData; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( ptr )
  {
    spPendingDragData.ptr_ = this->_spDragData.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spPendingDragData);
    ptr->PointerMove(ptr, eventArgs);
LABEL_11:
    ptr->Release(ptr);
    return;
  }
  CMultitaskingViewElementBase::PointerMove(this, eventArgs);
  p_spPendingDragData = &this->_spPendingDragData;
  if ( !this->_spPendingDragData.ptr_ )
    return;
  ptr = 0LL;
  if ( &spPendingDragData != p_spPendingDragData )
  {
    ptr = p_spPendingDragData->ptr_;
    p_spPendingDragData->ptr_ = 0LL;
  }
  v6 = ptr->StartDrag(ptr, this->_pointerTracking.buttonDown, eventArgs);
  if ( v6 >= 0 )
  {
    v7 = this->_spDragData.ptr_;
    v8 = ptr;
    ptr = 0LL;
    this->_spDragData.ptr_ = v8;
    if ( !v7 )
      return;
    v7->Release(v7);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x15Bu, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v6);
  }
  if ( ptr )
    goto LABEL_11;
}
