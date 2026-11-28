/*
 * XREFs of ?GetDragOffsetAmount@CDragVisual@@UEAAHXZ @ 0x180457FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804AE24C (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

int __fastcall CDragVisual::GetDragOffsetAmount(CDragVisual *this)
{
  int v1; // eax
  DEVICE_SCALE_FACTOR y; // r8d
  DEVICE_SCALE_FACTOR top; // edx
  Geometry::CSize sizeThumbnail; // [rsp+40h] [rbp+8h] BYREF
  tagSIZE sizeFull; // [rsp+48h] [rbp+10h] BYREF

  v1 = this->_rcMonitorWorkArea.left - this->_rcWorkArea.right;
  sizeThumbnail.cx = 0;
  sizeThumbnail.cy = 0;
  sizeFull.cx = v1;
  y = this->_ptsHimetricDown.y;
  top = this->_rcInitialRect.top;
  sizeFull.cy = this->_rcMonitorWorkArea.top - this->_rcWorkArea.bottom;
  AppLayoutHelpers::GetDragVisualScaledSize(
    (const Geometry::CRect *)&this->_hwndIconic,
    top,
    y,
    &sizeFull,
    &sizeThumbnail);
  return MulDiv(sizeThumbnail.cx, 100 - this->_ptsHimetricLast.x, 100);
}
