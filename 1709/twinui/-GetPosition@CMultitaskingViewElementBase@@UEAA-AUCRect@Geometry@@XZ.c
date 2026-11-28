/*
 * XREFs of ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A3C70
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800BDEA0 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1800D0CC0 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800D2A90 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CMultitaskingViewElementBase::GetPosition(
        CMultitaskingViewElementBase *this,
        Geometry::CRect *result)
{
  Geometry::CRect *v2; // rax

  v2 = result;
  *result = this->_rcElementPosition;
  return v2;
}
