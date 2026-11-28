/*
 * XREFs of sub_1800BF350 @ 0x1800BF350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 */

__int64 __fastcall sub_1800BF350(__int64 a1, __int64 a2, _DWORD *a3)
{
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800BF530(&SRWLock, a1 + 112);
  v5 = SRWLock;
  *a3 = *(_DWORD *)(a1 + 104);
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return 0LL;
}
