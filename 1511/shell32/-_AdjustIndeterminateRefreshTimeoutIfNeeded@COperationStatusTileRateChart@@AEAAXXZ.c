/*
 * XREFs of ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x180362AE8
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18035CD20 (-DoInvoke@-$InvokeHelper@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18035CAD4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180368ACC (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18036D8B0 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(
        COperationStatusTileRateChart *this)
{
  __int64 v1; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4
  float *v5; // rcx

  v1 = *((_QWORD *)this + 257);
  if ( *(_QWORD *)v1 )
  {
    v3 = *(float *)(v1 + 16);
    v4 = (float)(COperationStatusTileRateChart::_IsVisible(this) ? 22 : 250) * 0.001;
    if ( (int)((float)(v3 * 1000.0) + 0.5) != (int)((float)(v4 * 1000.0) + 0.5)
      && COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      v5 = (float *)*((_QWORD *)this + 257);
      v5[4] = v4;
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v5, v4);
    }
  }
}
