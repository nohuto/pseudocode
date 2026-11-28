/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x1803645D8
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803646B4 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x18035A5D4 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x18036AFA8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x18036EE08 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 */

__int64 __fastcall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        unsigned int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  int Instance; // ebx

  v6 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v6);
  v8 = element_cast<CChartView>((__int64)Descendent);
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v8,
               *((unsigned int *)this + 36),
               *((_QWORD *)this + 10),
               (char *)this + 168);
  if ( Instance >= 0 )
    COperationStatusTile::_RefreshRateChartIfNeeded(this);
  return (unsigned int)Instance;
}
