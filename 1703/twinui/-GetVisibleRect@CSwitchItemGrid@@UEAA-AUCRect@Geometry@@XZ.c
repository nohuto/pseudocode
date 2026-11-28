/*
 * XREFs of ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B8E50
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800DB730 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CSwitchItemGrid::GetVisibleRect(CSwitchItemGrid *this, Geometry::CRect *result)
{
  Geometry::CRect *v2; // rax

  v2 = result;
  *result = *(Geometry::CRect *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.plateOpacity.normalOpacity;
  return v2;
}
