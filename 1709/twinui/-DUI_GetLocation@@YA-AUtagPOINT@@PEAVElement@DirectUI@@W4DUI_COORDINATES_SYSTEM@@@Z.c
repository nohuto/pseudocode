/*
 * XREFs of ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18048DD08
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802BFE30 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802BFEA0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802BFF70 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802C0318 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802C05C8 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18048DE00 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18048DF5C (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 */

tagPOINT __fastcall DUI_GetLocation(DirectUI::Element *pe, DUI_COORDINATES_SYSTEM dcs)
{
  const struct tagPOINT *Location; // rax
  DUI_COORDINATES_SYSTEM v5; // edx
  tagPOINT v6; // rbx
  CValuePtr spvLoc; // [rsp+50h] [rbp+18h] BYREF

  spvLoc._pv = 0LL;
  Location = DirectUI::Element::GetLocation(pe, &spvLoc._pv);
  v6 = DUI_TransformLocation(pe, v5, Location->x, Location->y, dcs);
  CValuePtr::Release(&spvLoc);
  return v6;
}
