/*
 * XREFs of ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180346544
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180164720 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180167990 (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180167A44 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180167E6C (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::OnDPIChanged(HFONT *this)
{
  HFONT v2; // rcx

  COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)this);
  COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)this);
  v2 = this[5];
  if ( v2 )
  {
    DeleteObject(v2);
    this[5] = 0LL;
  }
  COperationStatusTileRateChart::GetSystemFont((COperationStatusTileRateChart *)this, this + 5);
  COperationStatusTileRateChart::_RefreshCore((__int64)this, *((_BYTE *)this + 2021) != 0 ? 2 : 0);
}
