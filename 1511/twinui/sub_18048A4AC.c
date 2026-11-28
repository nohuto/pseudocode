/*
 * XREFs of sub_18048A4AC @ 0x18048A4AC
 * Callers:
 *     sub_180489830 @ 0x180489830 (sub_180489830.c)
 *     sub_18048A174 @ 0x18048A174 (sub_18048A174.c)
 *     sub_18048A1FC @ 0x18048A1FC (sub_18048A1FC.c)
 *     sub_18048A644 @ 0x18048A644 (sub_18048A644.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18048A4AC(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  bool result; // al

  v1 = *(DirectUI::Element **)(a1 + 208);
  result = 0;
  if ( v1 )
    return DirectUI::Element::GetLayoutPos(v1) != -3;
  return result;
}
