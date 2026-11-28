/*
 * XREFs of sub_1805146D4 @ 0x1805146D4
 * Callers:
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_1805146D4(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(*a1 + 12, &v2);
  LOBYTE((*a1)[23].Ptr) = 0;
  ShowWindow((HWND)(*a1)[11].Ptr, 0);
  sub_180133920(&v2);
}
