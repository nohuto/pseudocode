/*
 * XREFs of ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x180161710
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x18016177C (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        int *a3,
        int *a4)
{
  const struct tagSIZE *DesiredSize; // rbx
  int v9; // [rsp+50h] [rbp+18h]
  int v10; // [rsp+54h] [rbp+1Ch]

  DesiredSize = DirectUI::Element::GetDesiredSize(a2);
  COperationStatusService::_CalculateTileToWindowAdjustment(this);
  *a4 = v10 + DesiredSize->cy;
  *a3 = v9 + DirectUI::Element::GetWidth(a2);
}
