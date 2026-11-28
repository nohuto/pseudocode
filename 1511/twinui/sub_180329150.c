/*
 * XREFs of sub_180329150 @ 0x180329150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

DirectUI::Element *__fastcall sub_180329150(DirectUI::Element *a1, char a2)
{
  sub_1801E312C((__int64)a1 + 640);
  sub_1801E312C((__int64)a1 + 600);
  sub_1801E312C((__int64)a1 + 568);
  *((_QWORD *)a1 + 32) = off_18061EB98;
  sub_180459368();
  *((_QWORD *)a1 + 28) = off_18061EB98;
  sub_180459368();
  DirectUI::Element::~Element(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
