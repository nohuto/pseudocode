/*
 * XREFs of sub_18030B4A4 @ 0x18030B4A4
 * Callers:
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 */

__int64 __fastcall sub_18030B4A4(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  sub_1802ED758((_QWORD *)(a1 + 184));
  sub_1802ED758((_QWORD *)(a1 + 176));
  v2 = *(DirectUI::Element **)(a1 + 168);
  *(_QWORD *)(a1 + 8) = off_1806767C8;
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(a1 + 8));
  *(_QWORD *)(a1 + 160) = off_180612C68;
  sub_1801489A4(a1 + 160);
  sub_180008184((__int64 *)(a1 + 136));
  sub_1801EAA98(a1 + 104);
  sub_1801EAA98(a1 + 80);
  sub_1801E312C(a1 + 48);
  sub_18033D7A0(a1 + 24);
  return sub_180008184((__int64 *)a1);
}
