/*
 * XREFs of sub_1802D9A50 @ 0x1802D9A50
 * Callers:
 *     sub_1802D68E0 @ 0x1802D68E0 (sub_1802D68E0.c)
 *     sub_1802D6EA0 @ 0x1802D6EA0 (sub_1802D6EA0.c)
 *     sub_1802D6FD0 @ 0x1802D6FD0 (sub_1802D6FD0.c)
 *     sub_1802D7110 @ 0x1802D7110 (sub_1802D7110.c)
 *     sub_1802D7450 @ 0x1802D7450 (sub_1802D7450.c)
 *     sub_1802D89C0 @ 0x1802D89C0 (sub_1802D89C0.c)
 *     sub_1802D9480 @ 0x1802D9480 (sub_1802D9480.c)
 *     sub_1802D9B70 @ 0x1802D9B70 (sub_1802D9B70.c)
 *     sub_1802D9E90 @ 0x1802D9E90 (sub_1802D9E90.c)
 *     sub_1802DA040 @ 0x1802DA040 (sub_1802DA040.c)
 *     sub_1802DB050 @ 0x1802DB050 (sub_1802DB050.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 */

_QWORD *__fastcall sub_1802D9A50(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rax

  if ( a1[2] == 2 )
    v3 = a1[1];
  else
    v3 = *a1;
  *a2 = v3;
  sub_180006B9C(a2);
  return a2;
}
