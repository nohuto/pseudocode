/*
 * XREFs of ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x1803205D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0DetectHotTrackChange@HotTrackingElement@@QEAA@PEAV1@@Z @ 0x1803204C0 (--0DetectHotTrackChange@HotTrackingElement@@QEAA@PEAV1@@Z.c)
 *     ??1DetectHotTrackChange@HotTrackingElement@@QEAA@XZ @ 0x180320504 (--1DetectHotTrackChange@HotTrackingElement@@QEAA@XZ.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180328B60 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 */

void __fastcall HotTrackingElement::PointerLeave(HotTrackingElement *this)
{
  HotTrackingElement::DetectHotTrackChange detectHotTrack; // [rsp+20h] [rbp-18h] BYREF

  HotTrackingElement::DetectHotTrackChange::DetectHotTrackChange(&detectHotTrack, this);
  CMultitaskingViewElementBase::PointerLeave(this);
  HotTrackingElement::DetectHotTrackChange::~DetectHotTrackChange(&detectHotTrack);
}
