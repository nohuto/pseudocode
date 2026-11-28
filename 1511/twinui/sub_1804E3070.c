/*
 * XREFs of sub_1804E3070 @ 0x1804E3070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_1804E3070(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  sub_1800E1820(a1 + 3, &SRWLock);
  v4 = SRWLock;
  *((_BYTE *)&a1[4].Ptr + v2) = 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
