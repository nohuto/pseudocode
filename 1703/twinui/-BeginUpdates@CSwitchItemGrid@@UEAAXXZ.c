/*
 * XREFs of ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800B8E30
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800DAD20 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800DB3A0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemGrid::BeginUpdates(CSwitchItemGrid *this)
{
  _InterlockedIncrement((volatile signed __int32 *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph);
}
