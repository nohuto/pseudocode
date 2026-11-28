/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180168E84
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18018FACC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ??$SetHandler@V_lambda_f408353da89df9fae38b94cd649aa00f_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_f408353da89df9fae38b94cd649aa00f_@@@Z @ 0x18018FB6C (--$SetHandler@V_lambda_f408353da89df9fae38b94cd649aa00f_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartUpdatingRefresh(DirectUI::SimpleTimer **this)
{
  int v2; // edi
  DirectUI::SimpleTimer *v3; // rax
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 516) == 1 )
  {
    v2 = 0;
  }
  else
  {
    v5 = (COperationStatusTileRateChart *)this;
    v2 = DirectUI::SimpleTimer::SetHandler<_lambda_f408353da89df9fae38b94cd649aa00f_>(this[257], &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = this[257];
    *((_DWORD *)this + 516) = 1;
    *((_DWORD *)v3 + 4) = 1032268546;
    DirectUI::SimpleTimer::DelayedStart(this[257], *((float *)this[257] + 4));
  }
  return (unsigned int)v2;
}
