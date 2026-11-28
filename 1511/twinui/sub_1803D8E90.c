/*
 * XREFs of sub_1803D8E90 @ 0x1803D8E90
 * Callers:
 *     sub_1803D7C20 @ 0x1803D7C20 (sub_1803D7C20.c)
 *     sub_1803D8884 @ 0x1803D8884 (sub_1803D8884.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803D52E0 @ 0x1803D52E0 (sub_1803D52E0.c)
 *     sub_1803D5ABC @ 0x1803D5ABC (sub_1803D5ABC.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 *     sub_1803D8F88 @ 0x1803D8F88 (sub_1803D8F88.c)
 */

__int64 __fastcall sub_1803D8E90(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  sub_1803D6DC0((RTL_SRWLOCK *)(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL));
  sub_1803D52E0((__int64)v7);
  sub_1803D8390((RTL_SRWLOCK *)(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL), &SRWLock);
  v4 = 0;
  if ( !a2 || *(_QWORD *)(a1 + 24) == a2 )
  {
    sub_1803D8F88(a1, v7);
    ReleaseSRWLockExclusive(SRWLock);
    sub_1803D8498((__int64)v7);
  }
  else
  {
    v4 = -2147483636;
    sub_1800E45D0((int)retaddr, 519, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147483636);
    ReleaseSRWLockExclusive(SRWLock);
  }
  sub_1803D5ABC((__int64)v7);
  return v4;
}
