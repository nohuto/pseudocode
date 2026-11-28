/*
 * XREFs of ??1DetectHotTrackChange@HotTrackingElement@@QEAA@XZ @ 0x180320504
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x1803205D0 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180320600 (-PointerMove@HotTrackingElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HotTrackingElement::DetectHotTrackChange::~DetectHotTrackChange(
        HotTrackingElement::DetectHotTrackChange *this)
{
  HotTrackingElement *ptr; // rcx
  HotTrackingElement *v3; // rcx

  ptr = this->m_element.ptr_;
  if ( (ptr->_pointerTracking.state == Telemetry) != this->m_initialHotTracking )
    ((void (__fastcall *)(HotTrackingElement *))ptr->v_SetHotTracking)(ptr);
  v3 = this->m_element.ptr_;
  if ( this->m_element.ptr_ )
  {
    this->m_element.ptr_ = 0LL;
    v3->Release(v3);
  }
}
