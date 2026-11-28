/*
 * XREFs of ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79F0
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800D2890 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CSwitchItemGrid::GetVisibleRect(CSwitchItemGrid *this, Geometry::CRect *result)
{
  Geometry::CRect *v2; // rax

  v2 = result;
  *result = *(Geometry::CRect *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrBorder;
  return v2;
}
