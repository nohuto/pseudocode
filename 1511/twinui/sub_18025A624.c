/*
 * XREFs of sub_18025A624 @ 0x18025A624
 * Callers:
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025A624(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v4);
  *a2 = a1[40].Ptr;
  a2[2] = a1[42].Ptr;
  a2[1] = a1[41].Ptr;
  a2[3] = a1[43].Ptr;
  a1[40].Ptr = 0LL;
  a1[42].Ptr = 0LL;
  a1[41].Ptr = 0LL;
  a1[43].Ptr = 0LL;
  sub_180133920(&v4);
}
