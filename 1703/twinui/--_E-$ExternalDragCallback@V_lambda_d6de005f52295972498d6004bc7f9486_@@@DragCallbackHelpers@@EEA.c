/*
 * XREFs of ??_E?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@EEAAPEAXI@Z @ 0x18033A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CancelDrag@ElementDragData@@AEAAXXZ @ 0x18033A59C (-CancelDrag@ElementDragData@@AEAAXXZ.c)
 */

DragCallbackHelpers::ExternalDragCallback<<lambda_d6de005f52295972498d6004bc7f9486> > *__fastcall DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::`vector deleting destructor'(
        DragCallbackHelpers::ExternalDragCallback<<lambda_d6de005f52295972498d6004bc7f9486> > *this,
        char a2)
{
  bool v2; // zf
  IMultitaskingViewDragData *ptr; // rcx

  v2 = !this->m_needsCallback;
  this->__vftable = (DragCallbackHelpers::ExternalDragCallback<<lambda_d6de005f52295972498d6004bc7f9486> >_vtbl *)DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::_vftable_;
  if ( !v2 )
  {
    this->m_needsCallback = 0;
    ElementDragData::CancelDrag(this->m_callback.dragData.ptr_);
  }
  ptr = this->m_dragData.ptr_;
  if ( ptr )
  {
    this->m_dragData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_callback);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
