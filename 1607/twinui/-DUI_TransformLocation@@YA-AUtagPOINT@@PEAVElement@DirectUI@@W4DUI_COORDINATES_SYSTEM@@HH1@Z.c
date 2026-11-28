/*
 * XREFs of ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18058EE64
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1803F9920 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18058EBE8 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18058EA68 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

unsigned __int64 __fastcall DUI_TransformLocation(
        DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  struct DirectUI::Element *Parent; // rdi
  LONG cx; // ebx
  unsigned __int64 v10; // [rsp+20h] [rbp-18h]

  v10 = __PAIR64__(a4, a3);
  if ( a5 != 1 && DirectUI::Element::IsRTL(a1) )
  {
    Parent = DirectUI::Element::GetParent(a1);
    if ( Parent )
    {
      cx = DUI_GetElementExtent(a1).cx;
      LODWORD(v10) = DUI_GetElementExtent(Parent).cx - cx - a3;
    }
  }
  return v10;
}
