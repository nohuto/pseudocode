/*
 * XREFs of sub_180137AD4 @ 0x180137AD4
 * Callers:
 *     sub_180137A4C @ 0x180137A4C (sub_180137A4C.c)
 * Callees:
 *     sub_180137C14 @ 0x180137C14 (sub_180137C14.c)
 */

_QWORD *__fastcall sub_180137AD4(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_180137C14();
  *a1 = &off_180615980;
  a1[4] = off_180615918;
  a1[5] = off_1806158F8;
  a1[10] = off_1806158B0;
  a1[13] = off_180615888;
  result = a1;
  a1[15] = 0LL;
  return result;
}
