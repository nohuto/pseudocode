/*
 * XREFs of sub_18025AAC4 @ 0x18025AAC4
 * Callers:
 *     sub_180241C40 @ 0x180241C40 (sub_180241C40.c)
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025AAC4(RTL_SRWLOCK *a1, void *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v4);
  a1[19].Ptr = a2;
  sub_180133920(&v4);
}
