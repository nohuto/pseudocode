/*
 * XREFs of sub_1800E1770 @ 0x1800E1770
 * Callers:
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 */

__int64 __fastcall sub_1800E1770(RTL_SRWLOCK *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 2, &SRWLock);
  v2 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    if ( *((_BYTE *)&a1[3].Ptr + i) )
      v2 |= 1 << i;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v2;
}
