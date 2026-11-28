/*
 * XREFs of sub_18057D62C @ 0x18057D62C
 * Callers:
 *     sub_1803AA468 @ 0x1803AA468 (sub_1803AA468.c)
 * Callees:
 *     sub_18057D6B8 @ 0x18057D6B8 (sub_18057D6B8.c)
 */

int __fastcall sub_18057D62C(DirectUI::Element *a1)
{
  int v2; // eax

  v2 = sub_18057D6B8((_DWORD)a1, 1, 0, 0, 1);
  return DirectUI::Element::SetX(a1, v2);
}
