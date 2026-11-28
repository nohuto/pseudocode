/*
 * XREFs of sub_1802441B0 @ 0x1802441B0
 * Callers:
 *     sub_18023E9A0 @ 0x18023E9A0 (sub_18023E9A0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245884 @ 0x180245884 (sub_180245884.c)
 */

__int64 __fastcall sub_1802441B0(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  sub_1800D466C(a1 + 20, &v7);
  LODWORD(v4) = sub_180245884(&v4[29], a2, a3);
  sub_180133920(&v7);
  return (unsigned int)v4;
}
