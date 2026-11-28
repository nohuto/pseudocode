/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x18024D860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  IDragViewTracker *ptr; // rcx
  IDragViewEventHandler *v5; // rcx

  ptr = this->_spTracker.ptr_;
  if ( ptr )
  {
    this->_spTracker.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spHandler.ptr_;
  if ( v5 )
  {
    this->_spHandler.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
