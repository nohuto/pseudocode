/*
 * XREFs of ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18048DBD4
 * Callers:
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18048DD58 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18048DBA4 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x18048DE00 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall DUI_GetElementRelativeRect(
        DirectUI::Element *peTest,
        DirectUI::Element *peAncestor,
        DUI_COORDINATES_SYSTEM prc,
        tagRECT *a4)
{
  unsigned __int64 ElementExtent; // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  tagPOINT pptFrom; // [rsp+30h] [rbp-18h] BYREF

  ElementExtent = (unsigned __int64)DUI_GetElementExtent(peTest);
  pptFrom.x = 0;
  pptFrom.y = 0;
  v8 = ElementExtent;
  v9 = HIDWORD(ElementExtent);
  DUI_MapElementPoint(peTest, peAncestor, DCS_RENDER, &pptFrom, &pptFrom);
  SetRect(a4, pptFrom.x, pptFrom.y, pptFrom.x + v8, v9 + pptFrom.y);
}
