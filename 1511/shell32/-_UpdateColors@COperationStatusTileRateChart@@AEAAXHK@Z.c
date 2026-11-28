/*
 * XREFs of ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036DB8C
 * Callers:
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180362508 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x18036C8C4 (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x18036C950 (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x18036C9D0 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803648C0 (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x180366A08 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18036AF58 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036C210 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036C2C4 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036CAE4 (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18036D744 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateColors(
        COperationStatusTileRateChart *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 513) = a2;
  COperationStatusTileRateChart::_SetFrameColor(this, a2, a3);
  COperationStatusTileRateChart::_SetGridlineColor(this, a2, a3);
  COperationStatusTileRateChart::_SetSeriesColors(this, a2, a3);
  if ( *((_BYTE *)this + 2021) )
  {
    *((_DWORD *)this + 512) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
  }
}
