/*
 * XREFs of sub_18029EE54 @ 0x18029EE54
 * Callers:
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 */

_QWORD *__fastcall sub_18029EE54(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( **(_DWORD **)(a1 + 48) != 1 )
    __fastfail(7u);
  sub_1800A34B8(a1, &SRWLock);
  v4 = SRWLock;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 80LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  sub_18029BF34(a2, (_QWORD *)a1);
  return a2;
}
