/*
 * XREFs of ?GetExternalDragProgress@ElementDragData@@AEAAMXZ @ 0x18030E5AC
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E004 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?IsExternalDrag@ElementDragData@@AEAA_NXZ @ 0x18030E628 (-IsExternalDrag@ElementDragData@@AEAA_NXZ.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E920 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     <none>
 */

float __fastcall ElementDragData::GetExternalDragProgress(ElementDragData *this)
{
  float v2; // xmm3_4
  float v3; // xmm2_4
  int v4; // r9d
  int cx; // eax
  int v6; // r8d
  int cy; // eax

  if ( (this->m_dragEffects & 2) == 0 )
    return 0.0;
  v2 = 0.0;
  v3 = 0.0;
  v4 = abs32(this->m_lastEvent._ptPixel.x - this->m_dragStartPoint.x);
  cx = this->m_dragMetrics.externalDragOffset.cx;
  v6 = abs32(HIDWORD(*(_QWORD *)&this->m_lastEvent._ptPixel) - this->m_dragStartPoint.y);
  if ( cx > 0 )
    v3 = (float)v4 / (float)cx;
  cy = this->m_dragMetrics.externalDragOffset.cy;
  if ( cy > 0 )
    v2 = (float)v6 / (float)cy;
  return fmaxf(v3, v2);
}
