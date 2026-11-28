/*
 * XREFs of sub_1800B7F80 @ 0x1800B7F80
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 * Callees:
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 */

__int64 __fastcall sub_1800B7F80(RTL_SRWLOCK *a1, const WCHAR *a2)
{
  AcquireSRWLockExclusive(a1 + 5);
  sub_1800B7C6C((__int64)&a1[-13], a2);
  ReleaseSRWLockExclusive(a1 + 5);
  return 0LL;
}
