/*
 * XREFs of sub_180413060 @ 0x180413060
 * Callers:
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_180467E0C @ 0x180467E0C (sub_180467E0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180413060(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0LL;
  v6 = 0LL;
  sub_1801E2750(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  *(_BYTE *)(a1 + 48) = 1;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = *(_QWORD *)(a1 + 40);
    v3 = v5;
    sub_180007414(&v5);
    v5 = 0LL;
    v6 = v3;
    sub_180008184(&v5);
  }
  ReleaseSRWLockShared(SRWLock);
  if ( v3 )
    v2 = sub_180467E0C(v3);
  sub_180008184(&v6);
  return v2;
}
