/*
 * XREFs of ?GetDragOffsetAmount@CDragVisual@@UEAAHXZ @ 0x180491800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804E9CD0 (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

int __fastcall CDragVisual::GetDragOffsetAmount(CDragVisual *this)
{
  int v1; // eax
  DEVICE_SCALE_FACTOR pointerIdDown; // r8d
  DEVICE_SCALE_FACTOR bottom; // edx
  Geometry::CSize sizeThumbnail; // [rsp+40h] [rbp+8h] BYREF
  tagSIZE sizeFull; // [rsp+48h] [rbp+10h] BYREF

  v1 = this->_rcMonitorWorkArea.right - this->_rcMonitorWorkArea.left;
  sizeThumbnail.cx = 0;
  sizeThumbnail.cy = 0;
  sizeFull.cx = v1;
  pointerIdDown = this->_pointerIdDown;
  bottom = this->_rcInitialRect.bottom;
  sizeFull.cy = this->_rcMonitorWorkArea.bottom - this->_rcMonitorWorkArea.top;
  AppLayoutHelpers::GetDragVisualScaledSize(
    (const Geometry::CRect *)&this->_ptsDragStart,
    bottom,
    pointerIdDown,
    &sizeFull,
    &sizeThumbnail);
  return MulDiv(sizeThumbnail.cx, 100 - this->_ptsHimetricDown.x, 100);
}
