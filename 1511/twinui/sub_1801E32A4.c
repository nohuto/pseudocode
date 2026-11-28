/*
 * XREFs of sub_1801E32A4 @ 0x1801E32A4
 * Callers:
 *     sub_1802778F0 @ 0x1802778F0 (sub_1802778F0.c)
 *     sub_180277B50 @ 0x180277B50 (sub_180277B50.c)
 *     sub_180279230 @ 0x180279230 (sub_180279230.c)
 *     sub_180279330 @ 0x180279330 (sub_180279330.c)
 *     sub_180279560 @ 0x180279560 (sub_180279560.c)
 *     sub_1802797A0 @ 0x1802797A0 (sub_1802797A0.c)
 *     sub_180279900 @ 0x180279900 (sub_180279900.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 */

_QWORD *__fastcall sub_1801E32A4(_QWORD *a1, __int64 a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = a2;
  sub_180006B9C(a1);
  v5 = *(volatile signed __int32 **)(a2 + 440);
  sub_180007414(&v5);
  sub_180088B08(a1 + 1, (__int64 *)&v5, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v5);
  return a1;
}
