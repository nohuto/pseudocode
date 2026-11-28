/*
 * XREFs of sub_18057CA98 @ 0x18057CA98
 * Callers:
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057CA98(DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  ClearPushedOpacitiesFromGadgetTree(DisplayNode);
  return sub_18057CA34(a1);
}
