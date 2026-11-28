/*
 * XREFs of sub_18042E528 @ 0x18042E528
 * Callers:
 *     sub_18042C9C0 @ 0x18042C9C0 (sub_18042C9C0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 */

_QWORD *__fastcall sub_18042E528(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068BD30;
  sub_18043F544(a1 + 2, a2);
  sub_1800B7AE8(a1 + 5, (__int64 *)(a2 + 24));
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}
