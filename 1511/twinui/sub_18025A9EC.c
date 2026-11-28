/*
 * XREFs of sub_18025A9EC @ 0x18025A9EC
 * Callers:
 *     sub_180244B30 @ 0x180244B30 (sub_180244B30.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18023BC58 @ 0x18023BC58 (sub_18023BC58.c)
 */

__int64 __fastcall sub_18025A9EC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v9);
  sub_18023BC58((__int64 *)(a1 + 384), a2);
  sub_1800CE5C0((__int64 *)(a1 + 392), a4);
  LODWORD(a2) = sub_1800C58B0(a1 + 240, a3, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180133920(&v9);
  return (unsigned int)a2;
}
