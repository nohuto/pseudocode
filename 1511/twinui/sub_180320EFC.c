/*
 * XREFs of sub_180320EFC @ 0x180320EFC
 * Callers:
 *     sub_180321190 @ 0x180321190 (sub_180321190.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_180320FC8 @ 0x180320FC8 (sub_180320FC8.c)
 */

void __fastcall sub_180320EFC(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = a1 + 80;
  *v2 = off_180612C68;
  sub_1801489A4((__int64)v2);
  sub_180320FC8(a1 + 43);
  a1[41] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 41));
  a1[39] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 39));
  a1[37] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 37));
  a1[35] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 35));
  a1[33] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 33));
  sub_1802F7A88((__int64)(a1 + 30));
  a1[28] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 28));
  a1[26] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 26));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
