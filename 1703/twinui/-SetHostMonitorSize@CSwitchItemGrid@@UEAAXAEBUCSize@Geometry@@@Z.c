/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x18032B190
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800F7668 (-Reset@GridLayout@@QEAAXXZ.c)
 *     CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___ @ 0x18032A6D8 (CSwitchItemGrid--_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___.c)
 */

void __fastcall CSwitchItemGrid::SetHostMonitorSize(CSwitchItemGrid *this, const Geometry::CSize *size)
{
  const Geometry::CSize *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_metrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness != size->cx
    || this->_metrics.scrollMetrics.scrollButtonMetrics.glyphPointSize != size->cy )
  {
    *(Geometry::CSize *)&this->_metrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness = *size;
    GridLayout::Reset((GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity);
    v4 = size;
    CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___(
      (const CSwitchItemGrid::SetHostMonitorSize::__l5::<lambda_994325c3b22a1663c26f656e6d8d432d> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate,
      &v4);
  }
}
