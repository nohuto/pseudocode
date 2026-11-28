/*
 * XREFs of ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B58F0
 * Callers:
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1800DA870 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800DC740 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800EAD50 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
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
