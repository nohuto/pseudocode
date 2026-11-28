/*
 * XREFs of sub_180454720 @ 0x180454720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall sub_180454720(__int64 *a1, char a2)
{
  _QWORD *v4; // rcx

  v4 = a1 + 55;
  *v4 = off_180612C68;
  sub_1801489A4((__int64)v4);
  a1[53] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 53));
  sub_180008184(a1 + 52);
  DirectUI::TouchHWNDElement::~TouchHWNDElement((DirectUI::TouchHWNDElement *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
