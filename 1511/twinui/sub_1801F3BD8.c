/*
 * XREFs of sub_1801F3BD8 @ 0x1801F3BD8
 * Callers:
 *     sub_18004B310 @ 0x18004B310 (sub_18004B310.c)
 * Callees:
 *     sub_180048E00 @ 0x180048E00 (sub_180048E00.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_1801F3BD8(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD **v3; // rcx
  _QWORD *v4; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_1800E1820((RTL_SRWLOCK *)(*(_QWORD *)a1 + 128LL), &SRWLock);
    v2 = *(_QWORD **)(*(_QWORD *)a1 + 144LL);
    v3 = (_QWORD **)(*(_QWORD *)a1 + 136LL);
    v4 = *v3;
    if ( *v3 != v2 )
    {
      do
      {
        if ( *v4 == *(_QWORD *)(a1 + 16) )
          break;
        v4 += 2;
      }
      while ( v4 != v2 );
      if ( v4 != v2 )
        sub_180048E00((__int64)v3, &v6, (__int64)v4);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
