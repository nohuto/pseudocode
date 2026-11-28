/*
 * XREFs of ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x1804C478C
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802EC1B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804C4538 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1804C43D4 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

tagPOINT __fastcall DUI_TransformLocation(
        DirectUI::Element *peIn,
        DUI_COORDINATES_SYSTEM x,
        unsigned int y,
        unsigned int dcsOut,
        DUI_COORDINATES_SYSTEM peIn_0)
{
  DirectUI::Element *Parent; // rdi
  int cx; // ebx
  tagPOINT ptOut; // [rsp+20h] [rbp-18h]

  ptOut = (tagPOINT)__PAIR64__(dcsOut, y);
  if ( peIn_0 != DCS_RENDER && DirectUI::Element::IsRTL(peIn) )
  {
    Parent = DirectUI::Element::GetParent(peIn);
    if ( Parent )
    {
      cx = DUI_GetElementExtent(peIn).cx;
      ptOut.x = DUI_GetElementExtent(Parent).cx - cx - y;
    }
  }
  return ptOut;
}
