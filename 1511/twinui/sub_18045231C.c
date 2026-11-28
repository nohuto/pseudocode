/*
 * XREFs of sub_18045231C @ 0x18045231C
 * Callers:
 *     sub_180450FE8 @ 0x180450FE8 (sub_180450FE8.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
DirectUI::TouchHWNDElement *__fastcall sub_18045231C(DirectUI::TouchHWNDElement *a1)
{
  DirectUI::TouchHWNDElement::TouchHWNDElement(a1);
  *(_QWORD *)a1 = &off_18068EF98;
  *((_QWORD *)a1 + 52) = 0LL;
  *((_QWORD *)a1 + 54) = 0LL;
  *((_QWORD *)a1 + 53) = off_180612C68;
  *((_QWORD *)a1 + 56) = 0LL;
  *((_QWORD *)a1 + 55) = off_180612C68;
  return a1;
}
