/*
 * XREFs of ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180310450
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x180310018 (-CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x180310070 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

Geometry::CRect *__fastcall CVirtualDesktopContainerElement::GetVisibleRect(
        CVirtualDesktopContainerElement *this,
        Geometry::CRect *result)
{
  float normalOpacity; // ebp
  CVirtualDesktopContainerElement *v3; // rbx
  IMMERSIVE_COLOR_TYPE clrBorder; // esi
  int v7; // eax
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  Geometry::CRect *v11; // rax

  normalOpacity = this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.plateOpacity.normalOpacity;
  v3 = (CVirtualDesktopContainerElement *)((char *)this - 224);
  clrBorder = this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrBorder;
  v7 = CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount((CVirtualDesktopContainerElement *)((char *)this - 224));
  v8 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(v3, v7);
  result->top = 0;
  v9 = v8;
  v10 = (this[-1]._metrics.closeButtonMetrics.hotTrackMetrics.clrPlate
       - LODWORD(this[-1]._metrics.closeButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity)
       - v8)
      / 2;
  result->left = v10;
  result->right = v9 + v10;
  v11 = result;
  result->bottom = LODWORD(normalOpacity) - clrBorder;
  return v11;
}
