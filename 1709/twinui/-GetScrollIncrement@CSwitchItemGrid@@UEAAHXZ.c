/*
 * XREFs of ?GetScrollIncrement@CSwitchItemGrid@@UEAAHXZ @ 0x1800B9D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemGrid::GetScrollIncrement(CSwitchItemGrid *this)
{
  return (unsigned int)(this->_rcElementPosition.bottom
                      + LODWORD(this->_metrics.thumbnailMetrics.closeButtonMetrics.hotTrackMetrics.glyphOpacity.normalOpacity));
}
