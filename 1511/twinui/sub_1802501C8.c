/*
 * XREFs of sub_1802501C8 @ 0x1802501C8
 * Callers:
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     sub_180246B50 @ 0x180246B50 (sub_180246B50.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1802501C8(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v5);
  sub_1800CE5C0((__int64 *)(a1 + 88), a2);
  sub_180133920(&v5);
  return 0LL;
}
