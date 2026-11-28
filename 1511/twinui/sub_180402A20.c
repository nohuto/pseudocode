/*
 * XREFs of sub_180402A20 @ 0x180402A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

__int64 __fastcall sub_180402A20(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 Ptr; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  sub_1800E1820(a1 + 13, &SRWLock);
  if ( a1[6].Ptr != (PVOID)a2 )
  {
    Ptr = a2;
    sub_180007414(&Ptr);
    Ptr = (__int64)a1[6].Ptr;
    a1[6].Ptr = (PVOID)a2;
    sub_180008184(&Ptr);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
