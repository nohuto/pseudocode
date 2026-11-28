/*
 * XREFs of ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1802FF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D5A60 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

bool __fastcall CMultitaskingViewFrameElement::HitTestForLightDismiss(
        CMultitaskingViewFrameElement *this,
        const Geometry::CPoint *hitTestPoint)
{
  Geometry::CRect rcDimmingLayer; // [rsp+20h] [rbp-28h] BYREF

  if ( !LOBYTE(this->_pointerTracking.lastEvent._ptHimetric.x) )
    return 1;
  CMultitaskingViewFrameElement::_GetContentLocation(
    (CMultitaskingViewFrameElement *)((char *)this - 240),
    &rcDimmingLayer,
    (Geometry::CRect *)&this[-1]._metrics.fNoContentLightDismiss);
  return !Geometry::CRect::Contains(&rcDimmingLayer, hitTestPoint);
}
