/*
 * XREFs of sub_18010EDC0 @ 0x18010EDC0
 * Callers:
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_18010EDC0(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 16), &SRWLock);
  v4 = SRWLock;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 32);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
