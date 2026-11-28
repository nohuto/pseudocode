/*
 * XREFs of sub_1802BEB38 @ 0x1802BEB38
 * Callers:
 *     sub_1802BDE70 @ 0x1802BDE70 (sub_1802BDE70.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_1802BE35C @ 0x1802BE35C (sub_1802BE35C.c)
 *     sub_180449C70 @ 0x180449C70 (sub_180449C70.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802BEB38(_QWORD *a1, __int64 a2)
{
  sub_1802BE35C(a1);
  *a1 = &off_18066D3C0;
  a1[1] = off_18066D228;
  a1[2] = off_18066D378;
  sub_18020A168((__int64)(a1 + 7), 1);
  a1[9] = a2;
  sub_180449C70(a1 + 9);
  a1[10] = 0LL;
  return a1;
}
