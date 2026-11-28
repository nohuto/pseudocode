/*
 * XREFs of ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180328B60
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x1803205D0 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18032C3D0 (-PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ @ 0x180332760 (-PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x1803280BC (--0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x180328120 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x180328180 (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::PointerLeave(CMultitaskingViewElementBase *this)
{
  IMultitaskingViewElement *ptr; // rcx
  CMultitaskingViewElementBase::PointerTracking __that; // [rsp+20h] [rbp-49h] BYREF
  CMultitaskingViewElementBase::PointerTracking newState; // [rsp+70h] [rbp+7h] BYREF

  CMultitaskingViewElementBase::PointerTracking::PointerTracking(&newState, &this->_pointerTracking);
  if ( this->_pointerTracking.buttonDown )
  {
    newState.state = None;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spPointerOverElement);
    memset((void *)&newState.lastEvent, 0, sizeof(newState.lastEvent));
  }
  else
  {
    memset_0(&__that, 0, sizeof(__that));
    memset(&__that, 0, 28);
    memset(&__that.spCaptureElement, 0, 36);
    CMultitaskingViewElementBase::PointerTracking::operator=(&newState, &__that);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spPointerOverElement);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&__that.spCaptureElement);
  }
  ptr = this->_pointerTracking.spPointerOverElement.ptr_;
  if ( ptr )
    ptr->PointerLeave(ptr);
  CMultitaskingViewElementBase::PointerTracking::operator=(&this->_pointerTracking, &newState);
  this->v_OnPointerLeave(this);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spPointerOverElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&newState.spCaptureElement);
}
