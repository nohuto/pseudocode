/*
 * XREFs of ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x18033CA20
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x18033C528 (-CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x18033C580 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

Geometry::CRect *__fastcall CVirtualDesktopContainerElement::GetVisibleRect(
        CVirtualDesktopContainerElement *this,
        Geometry::CRect *result)
{
  CVirtualDesktopContainerElement *v2; // rbx
  int v3; // esi
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // eax

  v2 = (CVirtualDesktopContainerElement *)((char *)this - 216);
  v3 = LODWORD(this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.plateOpacity.normalOpacity)
     - this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrBorder;
  v6 = CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount((CVirtualDesktopContainerElement *)((char *)this - 216));
  v7 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(v2, v6);
  result->top = 0;
  v8 = v7;
  v9 = (this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrPlate
      - LODWORD(this[-1]._metrics.closeButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity)
      - v7)
     / 2;
  result->bottom = v3;
  result->left = v9;
  result->right = v8 + v9;
  return result;
}
