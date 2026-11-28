/*
 * XREFs of ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x18036C8C4
 * Callers:
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x18035EC90 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1803668F8 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x18036D100 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18036D8B0 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036DB8C (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::_SetProgressToError(OperationTileElement **this)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v3; // rbx
  unsigned int v4; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19]);
  SendMessageW(ProgressHWND, 0x410u, 2uLL, 0LL);
  v3 = this[21];
  v4 = *((_DWORD *)v3 + 50);
  *((_BYTE *)v3 + 121) = 0;
  *((_BYTE *)v3 + 2020) = 1;
  COperationStatusTileRateChart::_UpdateColors(v3, 3, v4);
  COperationStatusTileRateChart::_TryStopRefreshing(v3);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v3 + 880, 2LL);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v3, *((_BYTE *)v3 + 2021) != 0 ? 2 : 0);
}
