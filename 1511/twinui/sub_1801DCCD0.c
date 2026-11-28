/*
 * XREFs of sub_1801DCCD0 @ 0x1801DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7BF4 @ 0x1800B7BF4 (sub_1800B7BF4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 */

__int64 __fastcall sub_1801DCCD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  char *v7; // rbx
  __int64 v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  char *v11; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  sub_1801E2750(&SRWLock, a1 + 32);
  v11 = 0LL;
  v9[0] = 0LL;
  v9[1] = a2;
  v10 = 1;
  v6 = sub_1800B7BF4(a1 - 112, (__int64)v9, &v11, 0LL);
  sub_1800CA7D0(v9);
  if ( v6 < 0 )
  {
    v7 = v11;
  }
  else
  {
    v7 = 0LL;
    *a3 = v11;
  }
  if ( v7 )
  {
    sub_180203CB0(v7 + 40);
    sub_180203CB0(v7);
    operator delete(v7);
  }
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v6;
}
