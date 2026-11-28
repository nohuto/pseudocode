/*
 * XREFs of ??0DetectHotTrackChange@HotTrackingElement@@QEAA@PEAV1@@Z @ 0x1803204C0
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x1803205D0 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180320600 (-PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
