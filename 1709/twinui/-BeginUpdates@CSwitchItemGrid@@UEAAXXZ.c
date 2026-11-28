/*
 * XREFs of ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800A79D0
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800D16E0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemGrid::BeginUpdates(CSwitchItemGrid *this)
{
  _InterlockedIncrement((volatile signed __int32 *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.plateOpacity);
}
