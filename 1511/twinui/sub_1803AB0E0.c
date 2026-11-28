/*
 * XREFs of sub_1803AB0E0 @ 0x1803AB0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

DirectUI::Element *__fastcall sub_1803AB0E0(DirectUI::Element *a1, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)a1 + 43);
  *((_QWORD *)a1 + 43) = 0LL;
  operator delete(v4);
  v5 = (void *)*((_QWORD *)a1 + 42);
  *((_QWORD *)a1 + 42) = 0LL;
  operator delete(v5);
  *((_QWORD *)a1 + 37) = off_180612C68;
  sub_1801489A4((__int64)a1 + 296);
  *((_QWORD *)a1 + 35) = off_180612C68;
  sub_1801489A4((__int64)a1 + 280);
  DirectUI::Element::~Element(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
