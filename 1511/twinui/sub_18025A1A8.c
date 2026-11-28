/*
 * XREFs of sub_18025A1A8 @ 0x18025A1A8
 * Callers:
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025A1A8(RTL_SRWLOCK *a1, PVOID *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v4);
  *a2 = a1[44].Ptr;
  a2[2] = a1[46].Ptr;
  a2[1] = a1[45].Ptr;
  a2[3] = a1[47].Ptr;
  a1[44].Ptr = 0LL;
  a1[46].Ptr = 0LL;
  a1[45].Ptr = 0LL;
  a1[47].Ptr = 0LL;
  sub_180133920(&v4);
}
