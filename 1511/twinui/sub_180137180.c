/*
 * XREFs of sub_180137180 @ 0x180137180
 * Callers:
 *     sub_18013702C @ 0x18013702C (sub_18013702C.c)
 * Callees:
 *     sub_1801371F0 @ 0x1801371F0 (sub_1801371F0.c)
 */

_QWORD *__fastcall sub_180137180(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1801371F0();
  *a1 = &off_1806156B0;
  a1[4] = off_180615648;
  a1[5] = off_180615628;
  a1[10] = off_180615598;
  a1[11] = off_180615550;
  result = a1;
  a1[15] = 0LL;
  return result;
}
