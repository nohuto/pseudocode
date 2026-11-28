/*
 * XREFs of ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79E0
 * Callers:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124 (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CSwitchItemGrid::GetTotalRect(CSwitchItemGrid *this, Geometry::CRect *result)
{
  Geometry::CRect *v2; // rax

  v2 = result;
  *result = *(Geometry::CRect *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrGlyph;
  return v2;
}
