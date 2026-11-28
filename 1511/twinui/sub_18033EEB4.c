/*
 * XREFs of sub_18033EEB4 @ 0x18033EEB4
 * Callers:
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_180347F68 @ 0x180347F68 (sub_180347F68.c)
 *     sub_180349694 @ 0x180349694 (sub_180349694.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18033EEB4(_DWORD *a1, DirectUI::Element *a2)
{
  int Height; // ebp
  int Width; // edi
  int v6; // ebx
  int v7; // eax

  Height = DirectUI::Element::GetHeight(a2);
  Width = DirectUI::Element::GetWidth(a2);
  v6 = DirectUI::Element::GetY(a2);
  v7 = DirectUI::Element::GetX(a2);
  *a1 = v7;
  a1[1] = v6;
  a1[2] = v7 + Width;
  a1[3] = v6 + Height;
  return a1;
}
