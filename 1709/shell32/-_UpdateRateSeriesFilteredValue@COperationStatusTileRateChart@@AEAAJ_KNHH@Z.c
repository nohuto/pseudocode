/*
 * XREFs of ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1802B2204
 * Callers:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x1802ACA54 (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1802B2294 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1802A7754 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 */

int __fastcall COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
        CFilterSmoother **this,
        unsigned __int64 a2,
        DOUBLE a3,
        signed int a4,
        int a5)
{
  int result; // eax
  signed int v7; // ebx
  struct tagVARIANT v9; // [rsp+20h] [rbp-48h] BYREF

  result = 0;
  v7 = a4;
  v9.llVal = 0LL;
  for ( v9.vt = 5; v7 <= a5; result = CvSetData(a2, v7++, &v9) )
  {
    if ( result < 0 )
      break;
    COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(this, a3, &v9);
  }
  return result;
}
