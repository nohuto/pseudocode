/*
 * XREFs of sub_180475CA0 @ 0x180475CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_180475CA0(DirectUI::Element *a1, char a2)
{
  _QWORD *v4; // rcx

  v4 = (_QWORD *)((char *)a1 + 192);
  *v4 = off_180612C68;
  sub_1801489A4((__int64)v4);
  DirectUI::Element::~Element(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
