/*
 * XREFs of sub_180334938 @ 0x180334938
 * Callers:
 *     sub_180334A8C @ 0x180334A8C (sub_180334A8C.c)
 *     sub_180334C7C @ 0x180334C7C (sub_180334C7C.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180334938(DirectUI::Element *a1, _DWORD *a2)
{
  int Height; // edi
  int Width; // eax
  _DWORD *result; // rax

  Height = DirectUI::Element::GetHeight(a1);
  Width = DirectUI::Element::GetWidth(a1);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = Width;
  result = a2;
  a2[3] = Height;
  return result;
}
