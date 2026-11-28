/*
 * XREFs of ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x18034C9F4
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180346EE0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x180163188 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180166F1C (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180169CD8 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTile::_SetProgressToPause(OperationTileElement **this)
{
  HWND ProgressHWND; // rax
  __int64 v3; // rbx
  unsigned int v4; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19]);
  SendMessageW(ProgressHWND, 0x410u, 3uLL, 0LL);
  v3 = (__int64)this[21];
  v4 = *(_DWORD *)(v3 + 200);
  *(_BYTE *)(v3 + 121) = 0;
  *(_BYTE *)(v3 + 2020) = 1;
  COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v3, 2, v4);
  COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v3);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState(v3 + 880, 1);
  COperationStatusTileRateChart::_RefreshCore(v3, *(_BYTE *)(v3 + 2021) != 0 ? 2 : 0);
}
