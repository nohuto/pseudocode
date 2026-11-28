/*
 * XREFs of sub_1802C9D70 @ 0x1802C9D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1802C9D70(__int64 a1, struct tagPOINT a2)
{
  struct DirectUI::Element *Root; // rax
  struct tagPOINT v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 40));
  DirectUI::Element::MapElementPoint(*(DirectUI::Element **)(a1 + 40), Root, &v4, (struct tagPOINT *)(a1 + 128));
}
