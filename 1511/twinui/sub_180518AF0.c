/*
 * XREFs of sub_180518AF0 @ 0x180518AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180519204 @ 0x180519204 (sub_180519204.c)
 */

__int64 __fastcall sub_180518AF0(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v5; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x2A) != 0 )
  {
    sub_1800D466C(a1 + 9, &v5);
    sub_180519204(&a1[-14]);
    sub_180133920(&v5);
  }
  return 0LL;
}
