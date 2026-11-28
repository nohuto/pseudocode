/*
 * XREFs of ?CanScroll@CSwitchItemGrid@@UEAA_NXZ @ 0x1800A79C0
 * Callers:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800D1C60 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemGrid::CanScroll(CSwitchItemGrid *this)
{
  return LOBYTE(this->_metrics.thumbnailMetrics.closeButtonMetrics.hotTrackMetrics.glyphOpacity.highContrastOpacity);
}
