/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1801608A8
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x180160730 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x1801615CC (-_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x18016177C (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(DirectUI::Element **this, struct tagMINMAXINFO *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  LONG v7; // eax
  int v8; // [rsp+38h] [rbp+10h]
  int v9; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    if ( this[29] )
    {
      v4 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(this[29], v4);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment((COperationStatusService *)this);
      a2->ptMinTrackSize.y = v9 + COperationStatusService::_CalculateMinTileAreaHeight((COperationStatusService *)this);
      a2->ptMaxTrackSize.y = DesiredSize->cy + v9;
      v7 = v8 + DirectUI::Element::GetWidth(Descendent);
      a2->ptMaxTrackSize.x = v7;
      a2->ptMinTrackSize.x = v7;
    }
  }
}
