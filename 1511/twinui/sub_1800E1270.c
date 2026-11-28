/*
 * XREFs of sub_1800E1270 @ 0x1800E1270
 * Callers:
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_1800E1270(__int64 a1, int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  sub_1800E1820(a1 + 24, &SRWLock);
  v4 = SRWLock;
  *(_BYTE *)(v2 + a1 + 32) = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
