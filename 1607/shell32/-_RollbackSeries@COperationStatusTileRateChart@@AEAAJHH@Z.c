/*
 * XREFs of ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x180168480
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z @ 0x18016804C (-_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z.c)
 */

int __fastcall COperationStatusTileRateChart::_RollbackSeries(
        COperationStatusTileRateChart *this,
        signed int a2,
        int a3)
{
  unsigned __int64 v6; // rdx
  int result; // eax
  COperationStatusTileRateChart *v9; // rcx
  unsigned __int64 v10; // rdx
  struct tagVARIANT v11; // [rsp+50h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 22);
  memset(&v11, 0, sizeof(v11));
  result = COperationStatusTileRateChart::_UpdateDataSeriesCore(this, v6, &v11, a2, a3);
  if ( result >= 0 )
  {
    v10 = *((_QWORD *)this + 23);
    memset(&v11, 0, sizeof(v11));
    return COperationStatusTileRateChart::_UpdateDataSeriesCore(v9, v10, &v11, a2, a3);
  }
  return result;
}
