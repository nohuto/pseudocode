/*
 * XREFs of sub_1800AEF5C @ 0x1800AEF5C
 * Callers:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AF03C @ 0x1800AF03C (sub_1800AF03C.c)
 *     sub_1800AF09C @ 0x1800AF09C (sub_1800AF09C.c)
 *     sub_1803C3AC0 @ 0x1803C3AC0 (sub_1803C3AC0.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

PSRWLOCK *__fastcall sub_1800AEF5C(__int64 a1, PSRWLOCK *a2)
{
  PSRWLOCK *p_SRWLock; // rcx
  char v4; // bl
  PSRWLOCK v5; // rax
  __int64 v7; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(_QWORD *)(a1 + 312);
    v4 = 1;
    if ( v7 )
      v7 += 8LL;
    sub_1800E1820(v7 + 248, &v9);
    p_SRWLock = &v9;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v4 = 2;
  }
  v5 = *p_SRWLock;
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v9 )
    ReleaseSRWLockExclusive(v9);
  return a2;
}
