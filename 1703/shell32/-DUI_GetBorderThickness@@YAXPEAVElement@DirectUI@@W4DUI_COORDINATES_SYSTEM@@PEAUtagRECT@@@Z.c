/*
 * XREFs of ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804B7464
 * Callers:
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x1804B774C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804B7A98 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall DUI_GetBorderThickness(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  struct DirectUI::Value *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *DirectUI::Element::GetBorderThickness(a1, &v3);
  CValuePtr::Release(&v3);
}
