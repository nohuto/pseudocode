/*
 * XREFs of sub_1800133F0 @ 0x1800133F0
 * Callers:
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_1800133F0(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  v4 = SRWLock;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
