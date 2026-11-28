/*
 * XREFs of sub_180493950 @ 0x180493950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801056B8 @ 0x1801056B8 (sub_1801056B8.c)
 *     sub_180493AB8 @ 0x180493AB8 (sub_180493AB8.c)
 */

__int64 __fastcall sub_180493950(__int64 a1)
{
  RTL_SRWLOCK *v1; // rsi

  v1 = (RTL_SRWLOCK *)(a1 + 168);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  sub_180493AB8(a1 - 32);
  *(_BYTE *)(a1 + 109) = 0;
  sub_1801056B8(a1 - 32);
  ReleaseSRWLockExclusive(v1);
  return 0LL;
}
