/*
 * XREFs of sub_180474310 @ 0x180474310
 * Callers:
 *     sub_180475300 @ 0x180475300 (sub_180475300.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180474310(DirectUI::Element *a1)
{
  sub_180049F70((__int64)a1 + 256);
  *((_QWORD *)a1 + 29) = off_180612C68;
  sub_1801489A4((__int64)a1 + 232);
  *((_QWORD *)a1 + 25) = off_18061EB98;
  sub_180459368((__int64)a1 + 200);
  DirectUI::Element::~Element(a1);
}
