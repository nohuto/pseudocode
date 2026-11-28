/*
 * XREFs of ?LostCapture@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C1230
 * Callers:
 *     ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D5D20 (-LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::LostCapture(CMultitaskingViewElementBase *this)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = this->_pointerTracking.spCaptureElement.ptr_;
  if ( ptr )
    ptr->LostCapture(ptr);
  CMultitaskingViewElementBase::_ResetCapture(this);
}
