/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x1802309E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
