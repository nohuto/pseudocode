/*
 * XREFs of ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168CB0
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180345320 (-DoInvoke@-$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x180347818 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusTileRateChart::_IsVisible(COperationStatusTileRateChart *this)
{
  char v2; // bl
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rax

  v2 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
    v5 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v5) != -3;
  }
  return v2;
}
