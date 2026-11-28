/*
 * XREFs of sub_180040DA0 @ 0x180040DA0
 * Callers:
 *     sub_1800155C4 @ 0x1800155C4 (sub_1800155C4.c)
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 */

__int64 __fastcall sub_180040DA0(__int64 a1, int a2, int *a3)
{
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800BF530(&SRWLock, a1 + 48);
  v6 = SRWLock;
  *a3 = a2 & *(_DWORD *)(a1 + 56);
  if ( v6 )
    ReleaseSRWLockShared(v6);
  return 0LL;
}
