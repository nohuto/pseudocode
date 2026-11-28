/*
 * XREFs of ?GetRowCount@CSwitchItemGrid@@UEAA_KXZ @ 0x1800B9D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CSwitchItemGrid::GetRowCount(CSwitchItemGrid *this)
{
  return *(_QWORD *)&this->_metrics.scrollMetrics.borderWidth;
}
