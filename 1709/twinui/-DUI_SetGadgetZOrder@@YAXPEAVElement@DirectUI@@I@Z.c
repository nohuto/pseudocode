/*
 * XREFs of ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x18048DEA8
 * Callers:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802C0804 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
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
