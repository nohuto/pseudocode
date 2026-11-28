/*
 * XREFs of ?CanScroll@CSwitchItemGrid@@UEAA_NXZ @ 0x1800B8E20
 * Callers:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800DB630 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemGrid::CanScroll(CSwitchItemGrid *this)
{
  return this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrPlate;
}
