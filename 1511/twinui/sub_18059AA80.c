/*
 * XREFs of sub_18059AA80 @ 0x18059AA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18059A580 @ 0x18059A580 (sub_18059A580.c)
 */

__int64 __fastcall sub_18059AA80(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+20h] BYREF

  sub_1800E1820(a1 + 2, &SRWLock);
  v8 = 0LL;
  v7 = a2;
  sub_180007414(&v7);
  v5 = sub_18059A580(&a1[8].Ptr, (__int64)&v7, v4, &v9);
  sub_1800CA7D0(&v7);
  sub_1800CA7D0(&v8);
  if ( v5 >= 0 )
    v5 = sub_18003CF24(&a1[8].Ptr, v9);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v5;
}
