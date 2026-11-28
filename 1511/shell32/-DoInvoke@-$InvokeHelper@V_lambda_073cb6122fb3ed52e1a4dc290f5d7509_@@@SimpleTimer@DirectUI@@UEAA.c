/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18035CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180368ACC (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18036AF58 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_073cb6122fb3ed52e1a4dc290f5d7509_>::DoInvoke(__int64 a1)
{
  COperationStatusTileRateChart *v1; // rbx

  v1 = *(COperationStatusTileRateChart **)(a1 + 8);
  if ( *((_BYTE *)v1 + 2021) )
  {
    if ( COperationStatusTileRateChart::_IsVisible(v1) )
      COperationStatusTileRateChart::_RefreshCore(v1, 2LL);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing(v1);
  }
}
