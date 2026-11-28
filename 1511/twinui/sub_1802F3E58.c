/*
 * XREFs of sub_1802F3E58 @ 0x1802F3E58
 * Callers:
 *     sub_1802F35E0 @ 0x1802F35E0 (sub_1802F35E0.c)
 *     sub_1802F3930 @ 0x1802F3930 (sub_1802F3930.c)
 *     sub_1802F3980 @ 0x1802F3980 (sub_1802F3980.c)
 *     sub_1802F3A00 @ 0x1802F3A00 (sub_1802F3A00.c)
 *     sub_1802F3AB0 @ 0x1802F3AB0 (sub_1802F3AB0.c)
 *     sub_1802F3B20 @ 0x1802F3B20 (sub_1802F3B20.c)
 *     sub_1802F3B90 @ 0x1802F3B90 (sub_1802F3B90.c)
 *     sub_1802F3C20 @ 0x1802F3C20 (sub_1802F3C20.c)
 *     sub_1802F3CB0 @ 0x1802F3CB0 (sub_1802F3CB0.c)
 *     sub_1802F3D30 @ 0x1802F3D30 (sub_1802F3D30.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

char __fastcall sub_1802F3E58(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800D4648(a1 + 9, &v5);
  LOBYTE(v3) = a2 == LODWORD(v3[10].Ptr);
  sub_180141DD8(&v5);
  return (char)v3;
}
