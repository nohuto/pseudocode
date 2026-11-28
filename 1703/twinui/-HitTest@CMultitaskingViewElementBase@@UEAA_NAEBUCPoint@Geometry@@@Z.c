/*
 * XREFs of ?HitTest@CMultitaskingViewElementBase@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1803288A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMultitaskingViewElementBase::HitTest(CMultitaskingViewElementBase *this, const Geometry::CPoint *pt)
{
  return Geometry::CRect::Contains(&this->_rcElementPosition, pt);
}
