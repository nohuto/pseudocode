/*
 * XREFs of ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1802AE694
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802AEB38 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802B5A78 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1802AAD7C (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x1802B3EA0 (-_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z.c)
 */

LRESULT __fastcall COperationStatusTileRateChart::_IncreaseScale(__int64 a1, int a2, double a3)
{
  LPARAM v3; // xmm6_8
  HWND v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)&a3;
  *(double *)lParam = a3;
  COperationStatusTileRateChart::_SetSmoothersScale((COperationStatusTileRateChart *)a1, a3, *(double *)(a1 + 48));
  if ( a2 == 1 )
  {
    COperationStatusTileRateChart::_CalculateSmoothedScale(
      (CPhysicsSmoother **)a1,
      a3,
      *(double *)(a1 + 56),
      (double *)lParam);
    v3 = lParam[0];
  }
  v6 = *(HWND *)(a1 + 24);
  lParam[0] = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 56) = v3;
  lParam[1] = v3;
  return SendMessageW(v6, 0x403u, 2uLL, (LPARAM)lParam);
}
