/*
 * XREFs of sub_18025AC84 @ 0x18025AC84
 * Callers:
 *     sub_180244DB0 @ 0x180244DB0 (sub_180244DB0.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_18025AC84(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800D466C(a1 + 2, &v5);
  LODWORD(v3) = sub_1800C58B0((__int64)&v3[37], a2, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180133920(&v5);
  return (unsigned int)v3;
}
