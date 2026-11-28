/*
 * XREFs of ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A2630
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800A31D0 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1801433E0 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1801446F0 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall CMultitaskingViewElementBase::GetPosition(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 48);
  return result;
}
