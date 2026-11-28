/*
 * XREFs of sub_180520AFC @ 0x180520AFC
 * Callers:
 *     sub_180521298 @ 0x180521298 (sub_180521298.c)
 *     sub_180521524 @ 0x180521524 (sub_180521524.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180520AFC(__int64 a1, DirectUI::Element *a2)
{
  int Height; // eax

  Height = DirectUI::Element::GetHeight(a2);
  return DirectUI::Element::SetY(a2, *(_DWORD *)(a1 + 196) / 2 - Height / 2);
}
