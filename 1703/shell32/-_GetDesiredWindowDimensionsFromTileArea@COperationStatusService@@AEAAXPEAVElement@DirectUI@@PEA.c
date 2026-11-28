/*
 * XREFs of ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1802ADDAC
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802B1498 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1802AADC8 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        int *a3,
        int *a4)
{
  const struct tagSIZE *DesiredSize; // rbx
  int Width; // eax
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  DesiredSize = DirectUI::Element::GetDesiredSize(a2);
  COperationStatusService::_CalculateTileToWindowAdjustment(this, (struct tagSIZE)&v10);
  *a4 = v11 + DesiredSize->cy;
  Width = DirectUI::Element::GetWidth(a2);
  *a3 = v10 + Width;
}
