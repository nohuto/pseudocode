/*
 * XREFs of sub_1804735E0 @ 0x1804735E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180473BC4 @ 0x180473BC4 (sub_180473BC4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804735E0(__int64 *a1, char a2)
{
  *a1 = (__int64)&off_180691C58;
  sub_180473BC4(a1);
  a1[25] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 25));
  sub_180008184(a1 + 24);
  DirectUI::Element::~Element((DirectUI::Element *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
