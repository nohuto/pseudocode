/*
 * XREFs of sub_180591BF0 @ 0x180591BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180591C30 @ 0x180591C30 (sub_180591C30.c)
 */

void __fastcall sub_180591BF0(HANDLE *a1)
{
  sub_180591C30(*a1);
  DeleteTimerQueueTimer(0LL, a1[1], 0LL);
  operator delete(*a1);
  operator delete(a1);
}
