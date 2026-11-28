/*
 * XREFs of ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804E9CD0
 * Callers:
 *     ?GetDragOffsetAmount@CDragVisual@@UEAAHXZ @ 0x180491800 (-GetDragOffsetAmount@CDragVisual@@UEAAHXZ.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AppLayoutHelpers::GetDragVisualScaledSize(
        const Geometry::CRect *rcWorkArea,
        int scaleFactorSource,
        int scaleFactorTarget,
        const tagSIZE *sizeFull,
        tagSIZE *psizeScaled)
{
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int cy; // ecx

  v9 = MulDiv(rcWorkArea->bottom - rcWorkArea->top, 40, 100);
  psizeScaled->cy = v9;
  psizeScaled->cx = MulDiv(sizeFull->cx, v9, sizeFull->cy);
  v10 = MulDiv(rcWorkArea->right - rcWorkArea->left, 80, 100);
  if ( psizeScaled->cx > v10 )
  {
    psizeScaled->cx = v10;
    psizeScaled->cy = MulDiv(sizeFull->cy, v10, sizeFull->cx);
  }
  v11 = MulDiv(psizeScaled->cx, scaleFactorSource, scaleFactorTarget);
  cy = psizeScaled->cy;
  psizeScaled->cx = v11;
  psizeScaled->cy = MulDiv(cy, scaleFactorSource, scaleFactorTarget);
}
