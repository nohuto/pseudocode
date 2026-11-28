/*
 * XREFs of ?GetScrollIncrement@CSwitchItemGrid@@UEAAHXZ @ 0x1800CF2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemGrid::GetScrollIncrement(CSwitchItemGrid *this)
{
  return (unsigned int)(*((_DWORD *)&this->_isVisible + 1)
                      + this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrBorder);
}
