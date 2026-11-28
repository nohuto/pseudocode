/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x1804C4630
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804C4404 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x1804C4630 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804C4538 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x1804C4630 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall DUI_MapElementPoint(
        DirectUI::Element *peFrom,
        DirectUI::Element *peTo,
        DUI_COORDINATES_SYSTEM dcs,
        const tagPOINT *pptFrom,
        tagPOINT *pptTo)
{
  tagPOINT *v5; // rdi
  DirectUI::Element *Parent; // rbx
  tagPOINT Location; // rax

  v5 = pptTo;
  Parent = peFrom;
  for ( *pptTo = *pptFrom; Parent; Parent = DirectUI::Element::GetParent(Parent) )
  {
    if ( Parent == peTo )
      break;
    Location = DUI_GetLocation(Parent, dcs);
    v5->x += Location.x;
    v5->y += Location.y;
  }
  if ( peTo )
  {
    if ( Parent != peTo )
    {
      pptTo = 0LL;
      DUI_MapElementPoint(peTo, 0LL, dcs, (const tagPOINT *)&pptTo, (tagPOINT *)&pptTo);
      v5->x -= (int)pptTo;
      v5->y -= HIDWORD(pptTo);
    }
  }
}
