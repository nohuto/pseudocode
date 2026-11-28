/*
 * XREFs of sub_180105920 @ 0x180105920
 * Callers:
 *     sub_180105CE0 @ 0x180105CE0 (sub_180105CE0.c)
 * Callees:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 */

__int64 __fastcall sub_180105920(RTL_SRWLOCK *a1)
{
  AcquireSRWLockExclusive(a1 + 15);
  sub_180105550((__int64)&a1[-10], 1);
  ReleaseSRWLockExclusive(a1 + 15);
  return 0LL;
}
