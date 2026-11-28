/*
 * XREFs of ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180347748
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180164720 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180167990 (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180167A44 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileRateChart::ThemeChange(DirectUI::Element **this)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 v6; // rax
  unsigned int v7; // r8d
  int v8; // edx

  COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)this);
  COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)this);
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(this[1]);
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = this[1];
  *((_DWORD *)this + 50) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  v7 = *((_DWORD *)this + 50);
  v8 = *((_DWORD *)this + 513);
  *((_DWORD *)this + 51) = v6 & 0xFFFFFF;
  COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)this, v8, v7);
  COperationStatusTileRateChart::_RefreshCore((__int64)this, *((_BYTE *)this + 2021) != 0 ? 2 : 0);
}
