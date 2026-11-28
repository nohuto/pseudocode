/*
 * XREFs of sub_1805218E4 @ 0x1805218E4
 * Callers:
 *     sub_1805200C8 @ 0x1805200C8 (sub_1805200C8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805218E4(__int64 a1, DirectUI::Element *a2)
{
  int Width; // esi
  int result; // eax

  Width = DirectUI::Element::GetWidth(a2);
  result = DirectUI::Element::GetHeight(a2);
  if ( Width > *(_DWORD *)(a1 + 192) )
    *(_DWORD *)(a1 + 192) = Width;
  if ( result > *(_DWORD *)(a1 + 196) )
    *(_DWORD *)(a1 + 196) = result;
  return result;
}
