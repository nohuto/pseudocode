/*
 * XREFs of ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1802050B4
 * Callers:
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1802052B8 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1802571F4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CSize *__fastcall Geometry::CSize::MulDiv(
        Geometry::CSize *result,
        const tagSIZE *size,
        int nNumerator,
        int nDenominator)
{
  int v8; // ebx
  Geometry::CSize *v9; // rax

  v8 = MulDiv(size->cy, nNumerator, nDenominator);
  result->cx = MulDiv(size->cx, nNumerator, nDenominator);
  v9 = result;
  result->cy = v8;
  return v9;
}
