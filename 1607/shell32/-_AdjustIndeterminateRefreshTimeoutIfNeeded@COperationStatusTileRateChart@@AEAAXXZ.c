/*
 * XREFs of ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x180347818
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180345320 (-DoInvoke@-$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168CB0 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180169CD8 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18018FACC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(
        COperationStatusTileRateChart *this)
{
  __int64 v1; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4

  v1 = *((_QWORD *)this + 257);
  if ( *(_QWORD *)v1 )
  {
    v3 = *(float *)(v1 + 16);
    v4 = (float)(COperationStatusTileRateChart::_IsVisible(this) != 0 ? 22 : 250) * 0.001;
    if ( (int)((float)(v3 * 1000.0) + 0.5) != (int)((float)(v4 * 1000.0) + 0.5)
      && COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      *(float *)(*((_QWORD *)this + 257) + 16LL) = v4;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 257),
        *(float *)(*((_QWORD *)this + 257) + 16LL));
    }
  }
}
