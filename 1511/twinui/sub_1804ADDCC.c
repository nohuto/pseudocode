/*
 * XREFs of sub_1804ADDCC @ 0x1804ADDCC
 * Callers:
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804ADE08 @ 0x1804ADE08 (sub_1804ADE08.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1804AE844 @ 0x1804AE844 (sub_1804AE844.c)
 */

void __fastcall sub_1804ADDCC(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  sub_1804AE844(a1);
  v2 = *(DirectUI::Element **)(a1 + 192);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(a1 + 48));
    sub_1801489A4(a1 + 184);
  }
}
