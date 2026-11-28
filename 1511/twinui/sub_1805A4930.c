/*
 * XREFs of sub_1805A4930 @ 0x1805A4930
 * Callers:
 *     sub_18039BE90 @ 0x18039BE90 (sub_18039BE90.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805A4930(__int64 a1)
{
  int Animation; // ebx
  int v3; // eax
  int v4; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  Animation = DirectUI::Element::GetAnimation(*(DirectUI::Element **)(a1 + 24));
  DirectUI::Element::SetAnimation(*(DirectUI::Element **)(a1 + 24), Animation & 0xFFFFEFFF);
  DirectUI::Element::StartDefer(*(DirectUI::Element **)(a1 + 24), &v6);
  v3 = DirectUI::Element::GetX(*(DirectUI::Element **)(a1 + 24));
  DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 24), *(_DWORD *)(a1 + 32) + v3);
  v4 = DirectUI::Element::GetY(*(DirectUI::Element **)(a1 + 24));
  DirectUI::Element::SetY(*(DirectUI::Element **)(a1 + 24), *(_DWORD *)(a1 + 36) + v4);
  DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 24), v6);
  return DirectUI::Element::SetAnimation(*(DirectUI::Element **)(a1 + 24), Animation);
}
