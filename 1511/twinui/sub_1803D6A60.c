/*
 * XREFs of sub_1803D6A60 @ 0x1803D6A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803D52E0 @ 0x1803D52E0 (sub_1803D52E0.c)
 *     sub_1803D5ABC @ 0x1803D5ABC (sub_1803D5ABC.c)
 *     sub_1803D6974 @ 0x1803D6974 (sub_1803D6974.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 */

__int64 __fastcall sub_1803D6A60(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v9[80]; // [rsp+40h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  sub_1803D52E0((__int64)v9);
  sub_1803D8390(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8, SRWLock);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = -2147024811;
    sub_1800E45D0((int)retaddr, 272, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147024811);
    sub_1800E45D0((int)retaddr, 256, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147024811);
    ReleaseSRWLockExclusive(SRWLock[0]);
  }
  else
  {
    sub_180008134((__int64 *)(a1 + 16), a2);
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 )
      sub_1803D6974((__int64)v9, a1, v5, a2, 2u);
    v6 = SRWLock[0];
    ++*(_DWORD *)(a1 + 32);
    ReleaseSRWLockExclusive(v6);
    sub_1803D8498(v9);
  }
  sub_1803D5ABC((__int64)v9);
  return v4;
}
