/*
 * XREFs of sub_1804B1A3C @ 0x1804B1A3C
 * Callers:
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1804B14B0 @ 0x1804B14B0 (sub_1804B14B0.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1804B222C @ 0x1804B222C (sub_1804B222C.c)
 */

void __fastcall sub_1804B1A3C(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  sub_1804B222C(a1);
  v2 = *(DirectUI::Element **)(a1 + 112);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(a1 + 48));
    sub_1801489A4(a1 + 104);
  }
}
