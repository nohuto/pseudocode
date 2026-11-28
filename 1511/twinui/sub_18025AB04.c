/*
 * XREFs of sub_18025AB04 @ 0x18025AB04
 * Callers:
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025AB04(RTL_SRWLOCK *a1, void *a2)
{
  bool v4; // zf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 2, &v5);
  v4 = a1[16].Ptr == 0LL;
  a1[17].Ptr = a2;
  if ( v4 )
    a1[16].Ptr = a2;
  sub_180133920(&v5);
}
