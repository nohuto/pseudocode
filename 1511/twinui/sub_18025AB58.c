/*
 * XREFs of sub_18025AB58 @ 0x18025AB58
 * Callers:
 *     sub_180241B90 @ 0x180241B90 (sub_180241B90.c)
 *     sub_180242170 @ 0x180242170 (sub_180242170.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025AB58(RTL_SRWLOCK *a1, void *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v4);
  a1[13].Ptr = a2;
  sub_180133920(&v4);
}
