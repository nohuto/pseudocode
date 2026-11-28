/*
 * XREFs of sub_18033C778 @ 0x18033C778
 * Callers:
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_18033C800 @ 0x18033C800 (sub_18033C800.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

void __fastcall sub_18033C778(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx

  *(_QWORD *)a1 = off_180676778;
  sub_1801EBE40((_QWORD *)(a1 + 40));
  v2 = *(DirectUI::Element **)(a1 + 16);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
  v3 = *(DirectUI::Element **)(a1 + 32);
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)a1);
  sub_1801EAA98(a1 + 40);
  *(_QWORD *)(a1 + 24) = off_180612C68;
  sub_1801489A4(a1 + 24);
  *(_QWORD *)(a1 + 8) = off_180612C68;
  sub_1801489A4(a1 + 8);
}
