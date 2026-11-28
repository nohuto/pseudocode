/*
 * XREFs of ??0DetectHotTrackChange@HotTrackingElement@@QEAA@PEAV1@@Z @ 0x1802F3304
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x1802F3420 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802F3450 (-PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HotTrackingElement::DetectHotTrackChange::DetectHotTrackChange(
        HotTrackingElement::DetectHotTrackChange *this,
        HotTrackingElement *element)
{
  this->m_element.ptr_ = element;
  if ( element )
    element->AddRef(element);
  this->m_initialHotTracking = this->m_element.ptr_->_pointerTracking.state == Telemetry;
}
