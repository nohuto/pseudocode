/*
 * XREFs of sub_18027D1C0 @ 0x18027D1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_18027D1C0(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  sub_180007414(&v3);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 96), &v4);
  sub_1800CE624((__int64 *)(a1 + 48));
  sub_180133920(&v4);
  sub_1800CE624(&v3);
  return 0LL;
}
