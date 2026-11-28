/*
 * XREFs of sub_18059AB10 @ 0x18059AB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18059A5EC @ 0x18059A5EC (sub_18059A5EC.c)
 */

__int64 __fastcall sub_18059AB10(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  sub_1800E1820(a1 + 2, &SRWLock);
  v9 = 0LL;
  v8 = 0LL;
  sub_1800CF278((__int64 *)&v8, a2);
  v5 = sub_18059A5EC(&a1[8].Ptr, &v8, v4, &v10);
  sub_1800CA7D0((__int64 *)&v8);
  sub_1800CA7D0(&v9);
  if ( v5 >= 0 )
    v5 = sub_18003CF24(&a1[8].Ptr, v10);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v5;
}
