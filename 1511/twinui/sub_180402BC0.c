/*
 * XREFs of sub_180402BC0 @ 0x180402BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

__int64 __fastcall sub_180402BC0(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 104), &SRWLock);
  sub_180008184((__int64 *)(a1 + 48));
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
