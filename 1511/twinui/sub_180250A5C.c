/*
 * XREFs of sub_180250A5C @ 0x180250A5C
 * Callers:
 *     sub_1802444A0 @ 0x1802444A0 (sub_1802444A0.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_180250A5C(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 13, &v2);
  sub_1800C57DC((__int64)&a1[14]);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BA10);
  sub_180133920(&v2);
}
