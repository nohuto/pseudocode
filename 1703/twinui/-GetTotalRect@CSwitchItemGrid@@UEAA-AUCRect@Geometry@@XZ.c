/*
 * XREFs of ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B8E40
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CSwitchItemGrid::GetTotalRect(CSwitchItemGrid *this, Geometry::CRect *result)
{
  Geometry::CRect *v2; // rax

  v2 = result;
  *result = *(Geometry::CRect *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity;
  return v2;
}
