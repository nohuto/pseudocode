/*
 * XREFs of ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180328340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x180328120 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::DragLeave(CMultitaskingViewElementBase *this)
{
  IMultitaskingViewElement *ptr; // rcx
  CMultitaskingViewElementBase::PointerTracking __that; // [rsp+20h] [rbp-58h] BYREF

  ptr = this->_pointerTracking.spPointerOverElement.ptr_;
  if ( ptr )
    ptr->DragLeave(ptr);
  memset_0(&__that, 0, sizeof(__that));
  memset(&__that, 0, 28);
  memset(&__that.spCaptureElement, 0, 36);
  CMultitaskingViewElementBase::PointerTracking::operator=(&this->_pointerTracking, &__that);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spPointerOverElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spCaptureElement);
  this->v_OnDragLeave(this);
}
