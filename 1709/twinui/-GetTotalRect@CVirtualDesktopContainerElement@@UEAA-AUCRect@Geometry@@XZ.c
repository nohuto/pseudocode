/*
 * XREFs of ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1803103B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x180310070 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

Geometry::CRect *__fastcall CVirtualDesktopContainerElement::GetTotalRect(
        CVirtualDesktopContainerElement *this,
        Geometry::CRect *result)
{
  int v3; // edi

  v3 = LODWORD(this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.plateOpacity.normalOpacity)
     - this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrBorder;
  result->right = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(
                    (CVirtualDesktopContainerElement *)((char *)this - 224),
                    LODWORD(this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity));
  result->left = 0;
  result->top = 0;
  result->bottom = v3;
  return result;
}
