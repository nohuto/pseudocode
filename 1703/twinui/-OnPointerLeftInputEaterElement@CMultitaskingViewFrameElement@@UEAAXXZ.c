/*
 * XREFs of ?OnPointerLeftInputEaterElement@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18032C2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::OnPointerLeftInputEaterElement(
        CMultitaskingViewFrameElement *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 celemCapacity; // rdx

  celemCapacity = this->_rgChildElements._celemCapacity;
  if ( celemCapacity )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(int *, unsigned __int64, __int64))(*(_QWORD *)&this[-1]._metrics.contentDimmingMetrics.bottomVerticalOffset
                                                             + 72LL))(
      &this[-1]._metrics.contentDimmingMetrics.bottomVerticalOffset,
      celemCapacity,
      a3);
  }
}
