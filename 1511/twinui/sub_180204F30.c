/*
 * XREFs of sub_180204F30 @ 0x180204F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1801DCC40 @ 0x1801DCC40 (sub_1801DCC40.c)
 */

__int64 __fastcall sub_180204F30(RTL_SRWLOCK *a1, __int64 a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&SRWLock, a1 + 5);
  sub_1801DCC40((__int64)&a1[-13], a2);
  ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
