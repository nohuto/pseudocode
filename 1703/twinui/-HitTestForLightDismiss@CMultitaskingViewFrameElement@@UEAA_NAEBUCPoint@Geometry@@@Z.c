/*
 * XREFs of ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18032C210
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D8AD4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CMultitaskingViewFrameElement::HitTestForLightDismiss(
        CMultitaskingViewFrameElement *this,
        const Geometry::CPoint *hitTestPoint)
{
  Geometry::CRect rcDimmingLayer; // [rsp+20h] [rbp-28h] BYREF

  if ( !LOBYTE(this->_pointerTracking.lastEvent._inputType) )
    return 1;
  CMultitaskingViewFrameElement::_GetContentLocation(
    (CMultitaskingViewFrameElement *)((char *)this - 232),
    &rcDimmingLayer,
    (Geometry::CRect *)&this[-1]._metrics.fNoContentLightDismiss);
  return !Geometry::CRect::Contains(&rcDimmingLayer, hitTestPoint);
}
