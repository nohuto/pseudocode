/*
 * XREFs of sub_180518D10 @ 0x180518D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180519204 @ 0x180519204 (sub_180519204.c)
 */

__int64 __fastcall sub_180518D10(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 9, &v3);
  sub_180519204(&a1[-14]);
  sub_180133920(&v3);
  return 0LL;
}
