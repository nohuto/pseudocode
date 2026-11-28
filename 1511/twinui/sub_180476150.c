/*
 * XREFs of sub_180476150 @ 0x180476150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180476150(_QWORD *a1, char a2)
{
  _QWORD *v4; // rcx

  v4 = a1 + 29;
  *v4 = off_180612C68;
  sub_1801489A4((__int64)v4);
  a1[25] = off_18061EB98;
  sub_180459368((__int64)(a1 + 25));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
