/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180345320
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168CB0 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180169128 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_03262fe02013deb0564f9b3aac4cdff5_>::DoInvoke(__int64 a1)
{
  COperationStatusTileRateChart *v1; // rbx

  v1 = *(COperationStatusTileRateChart **)(a1 + 8);
  if ( *((_BYTE *)v1 + 2021) )
  {
    if ( COperationStatusTileRateChart::_IsVisible(v1) )
      COperationStatusTileRateChart::_RefreshCore((__int64)v1, 2);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing(v1);
  }
}
