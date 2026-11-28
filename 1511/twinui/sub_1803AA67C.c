/*
 * XREFs of sub_1803AA67C @ 0x1803AA67C
 * Callers:
 *     sub_18039A154 @ 0x18039A154 (sub_18039A154.c)
 * Callees:
 *     sub_1802C9528 @ 0x1802C9528 (sub_1802C9528.c)
 */

_QWORD *__fastcall sub_1803AA67C(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1802C9528((__int64)a1);
  *a1 = &off_18067EAE8;
  a1[2] = off_18067EAC0;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = &off_18075D840;
  a1[8] = &off_18075D840;
  result = a1;
  a1[9] = 0LL;
  a1[10] = 0LL;
  return result;
}
