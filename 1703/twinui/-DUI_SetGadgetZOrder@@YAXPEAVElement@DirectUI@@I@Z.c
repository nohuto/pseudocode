/*
 * XREFs of ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x1804C46D8
 * Callers:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802ECA44 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall DUI_SetGadgetZOrder(DirectUI::Element *pe, int uZOrder)
{
  HGADGET__ *DisplayNode; // rax
  GTRANS_DESC rTrans; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&rTrans, 0, sizeof(rTrans));
  DisplayNode = DirectUI::Element::GetDisplayNode(pe);
  rTrans.nProperty = 10;
  rTrans.hgadChange = DisplayNode;
  rTrans.zOrder = uZOrder;
  SetTransitionVisualProperties(0LL, 1LL, &rTrans);
}
